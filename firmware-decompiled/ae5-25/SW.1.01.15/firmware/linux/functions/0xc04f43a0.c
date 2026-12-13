// 功能：功能未能确认；可见对 printk、yaffs_check_gc 的调用。
// 名称：yaffs_bg_gc
// 地址：0xc04f43a0
// 组件：Linux
// 反编译器：Ghidra 12.2

bool yaffs_bg_gc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int extraout_r2;
  int iVar2;
  int iVar3;
  int extraout_r3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar4 = *(int *)(param_1 + 0x14c);
  iVar3 = DAT_c081a3c0 << 10;
  iVar1 = DAT_c081a3c0;
  if (iVar3 < 0) {
    printk(&DAT_c075c200);
    iVar1 = extraout_r2;
    iVar3 = extraout_r3;
  }
  yaffs_check_gc(param_1,1,iVar1,iVar3,param_4);
  return *(int *)(param_1 + 0xd70) / 2 < iVar2 * iVar4;
}
