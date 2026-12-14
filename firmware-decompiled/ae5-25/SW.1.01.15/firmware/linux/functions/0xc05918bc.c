// 功能：把一个 bvec 写入 backing file：构造 iov_iter，文件系统写路径加写保护，检查写入完整性并限速记录短写错误。
// 名称：lo_write_bvec
// 地址：0xc05918bc
// 组件：Linux
// 反编译器：Ghidra 12.2

int lo_write_bvec(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [24];

  iov_iter_bvec(auStack_28,5,param_2,1,*(undefined4 *)(param_2 + 4));
  if ((**(ushort **)(param_1 + 0x10) & 0xf000) == 0x8000) {
    __sb_start_write(*(undefined4 *)(*(ushort **)(param_1 + 0x10) + 0xe),1);
  }
  iVar1 = vfs_iter_write(param_1,auStack_28,param_3);
  if ((**(ushort **)(param_1 + 0x10) & 0xf000) == 0x8000) {
    __sb_end_write(*(undefined4 *)(*(ushort **)(param_1 + 0x10) + 0xe),1);
    iVar2 = *(int *)(param_2 + 4);
  }
  else {
    iVar2 = *(int *)(param_2 + 4);
  }
  if (iVar2 == iVar1) {
    return 0;
  }
  iVar2 = ___ratelimit(&DAT_c0821ea8,"lo_write_bvec");
  if (iVar2 != 0) {
    printk(&DAT_c076a010,*(undefined4 *)(param_2 + 4),*param_3,param_3[1],
           *(undefined4 *)(param_2 + 4));
  }
  if (-1 < iVar1) {
    iVar1 = -5;
  }
  return iVar1;
}
