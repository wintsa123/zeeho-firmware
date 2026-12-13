// 功能：功能未能确认；可见对 dbus_malloc、dbus_free 的调用。
// 名称：FUN_4201909c
// 地址：0x4201909c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int * FUN_4201909c(int param_1)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)dbus_malloc(0xc);
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  iVar2 = thunk_FUN_4202c4c8(0);
  piVar1[1] = iVar2;
  if (iVar2 != 0) {
    iVar2 = thunk_FUN_4202c4c8(*(undefined4 *)(param_1 + 0x30));
    piVar1[2] = iVar2;
    if (iVar2 != 0) {
      FUN_420266fc(*(undefined4 *)(iVar2 + 8));
      *piVar1 = param_1;
      return piVar1;
    }
    thunk_FUN_4202c48c(piVar1[1]);
  }
  dbus_free(piVar1);
  return (int *)0x0;
}
