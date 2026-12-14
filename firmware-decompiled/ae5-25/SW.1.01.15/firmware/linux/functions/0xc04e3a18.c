// 功能：判断 inode 指定字节区间是否处于写回中：遍历 inode 的 write_files 请求链表，按请求中保存的区间起止做重叠比较。
// 名称：fuse_range_is_writeback
// 地址：0xc04e3a18
// 组件：Linux
// 反编译器：Ghidra 12.2

bool fuse_range_is_writeback(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;

  piVar3 = *(int **)(param_1 + 0x17c);
  if ((int *)(param_1 + 0x17c) == piVar3) {
    return false;
  }
  do {
    if (piVar3[-2] != param_1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(2,0xc04e3a62);
      (*pcVar2)();
    }
    uVar4 = (uint)piVar3[-0x18] >> 0xc | piVar3[-0x17] << 0x14;
    bVar1 = param_2 < uVar4 + piVar3[-4];
  } while ((uVar4 > param_3 || !bVar1) &&
          (piVar3 = (int *)*piVar3, (int *)(param_1 + 0x17c) != piVar3));
  return uVar4 <= param_3 && bVar1;
}
