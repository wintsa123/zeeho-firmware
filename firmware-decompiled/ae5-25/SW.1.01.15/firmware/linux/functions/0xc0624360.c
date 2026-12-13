// 功能：功能未能确认；可见对 rtnl_is_locked、printk 的调用。
// 名称：dev_get_nest_level
// 地址：0xc0624360
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_get_nest_level(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;

  iVar2 = rtnl_is_locked();
  if (iVar2 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x182f);
    dump_stack();
  }
  piVar1 = (int *)(param_1 + 0x6c);
  piVar4 = (int *)*piVar1;
  if (piVar1 == piVar4) {
    return 0;
  }
  piVar5 = (int *)*piVar4;
  iVar2 = 0;
  if (piVar4[-3] != 0) {
    iVar2 = -1;
    do {
      iVar3 = dev_get_nest_level();
      if (iVar2 < iVar3) {
        iVar2 = iVar3;
      }
      if (piVar1 == piVar5) break;
      piVar4 = piVar5 + -3;
      piVar5 = (int *)*piVar5;
    } while (*piVar4 != 0);
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
