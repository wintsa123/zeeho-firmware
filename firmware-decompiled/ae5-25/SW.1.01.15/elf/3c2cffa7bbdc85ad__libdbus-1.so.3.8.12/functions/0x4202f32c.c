// 功能：功能未能确认；可见对 fcntl、__errno_location 的调用。
// 名称：FUN_4202f32c
// 地址：0x4202f32c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202f32c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  iVar1 = fcntl(param_1,0x406,3,param_4,param_4);
  if (iVar1 < 0) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if (iVar1 == 0x16) {
      iVar1 = fcntl(param_1,0,3);
      if (-1 < iVar1) {
        FUN_4202f008();
        return iVar1;
      }
      iVar1 = *piVar2;
    }
    uVar3 = FUN_42031990(iVar1);
    iVar1 = -1;
    dbus_set_error(param_2,uVar3,"Could not duplicate fd %d",param_1);
  }
  return iVar1;
}
