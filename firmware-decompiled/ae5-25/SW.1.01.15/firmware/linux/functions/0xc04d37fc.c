// 功能：按 fragment 编号查 fragment 索引项：squashfs_read_metadata 读取该项，返回压缩大小、块起始和未压缩大小。
// 名称：squashfs_frag_lookup
// 地址：0xc04d37fc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint squashfs_frag_lookup(int param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;

  if (param_2 < *(uint *)(*(int *)(param_1 + 600) + 0x6c)) {
    iStack_34 = (param_2 & 0x1ff) << 4;
    puVar2 = (undefined4 *)
             (*(int *)(*(int *)(param_1 + 600) + 0x20) + ((param_2 & 0xfffffff) >> 9) * 8);
    uStack_30 = *puVar2;
    uStack_2c = puVar2[1];
    uVar1 = squashfs_read_metadata(param_1,&uStack_28,&uStack_30,&iStack_34,0x10);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    *param_3 = uStack_28;
    param_3[1] = uStack_24;
    if (uStack_20 >> 0x19 == 0) {
      return uStack_20;
    }
  }
  return 0xfffffffb;
}
