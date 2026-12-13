// 功能：功能未能确认；YAFFS的初始化路径（yaffs_summary_init），调用 __udivsi3、__kmalloc、yaffs_summary_deinit。
// 名称：yaffs_summary_init
// 地址：0xc04f9f4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 yaffs_summary_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  iVar1 = __udivsi3(iVar3 * 0xc + *(int *)(param_1 + 0xc0) + -1,*(int *)(param_1 + 0xc0) + -0x10);
  iVar3 = iVar3 - iVar1;
  *(int *)(param_1 + 0xe2c) = iVar3;
  iVar3 = iVar3 * 0xc;
  uVar2 = __kmalloc(iVar3,0x2400040);
  *(undefined4 *)(param_1 + 0xe30) = uVar2;
  iVar1 = __kmalloc(iVar3,0x2400040);
  *(int *)(param_1 + 0xda0) = iVar1;
  if (*(int *)(param_1 + 0xe30) == 0 || iVar1 == 0) {
    yaffs_summary_deinit(param_1);
    return 0;
  }
  if (*(int *)(param_1 + 0xe2c) * 0xc == 0) {
    return 1;
  }
  __memzero(*(int *)(param_1 + 0xe30));
  return 1;
}
