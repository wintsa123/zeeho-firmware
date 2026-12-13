// 功能：功能未能确认；函数体调用了 FUN_0003059c、FUN_0002ee38。
// 名称：FUN_0001c914
// 地址：0x1c914
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int * FUN_0001c914(void)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_0003059c(0x1c);
  if (piVar1 != (int *)0x0) {
    *piVar1 = 1;
    iVar2 = FUN_0002ee38(2,0,&LAB_0001c6f4_1);
    piVar1[3] = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_0002ee38(2,0,&LAB_0001c6f4_1);
      piVar1[4] = iVar2;
      if (iVar2 != 0) {
        return piVar1;
      }
    }
    iVar2 = *piVar1;
    *piVar1 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      FUN_0001c804(piVar1);
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}
