// 功能：功能未能确认；可见对 socket、__errno_location 的调用。
// 名称：FUN_4202f230
// 地址：0x4202f230
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202f230(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = socket(param_2,0x80001,0);
  *param_1 = iVar1;
  if (-1 < iVar1) {
    return 1;
  }
  piVar2 = __errno_location();
  if (*piVar2 == 0x5b || *piVar2 == 0x16) {
    iVar1 = socket(param_2,1,0);
    *param_1 = iVar1;
    if (-1 < iVar1) {
      FUN_4202f008(iVar1);
      return 1;
    }
  }
  uVar3 = FUN_42031990();
  uVar4 = FUN_4202eac8(*piVar2);
  dbus_set_error(param_3,uVar3,"Failed to open socket: %s",uVar4);
  return 0;
}
