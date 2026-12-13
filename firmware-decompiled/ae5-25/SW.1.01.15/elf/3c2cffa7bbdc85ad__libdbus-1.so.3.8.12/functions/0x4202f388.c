// 功能：功能未能确认；可见对 fcntl、__errno_location 的调用。
// 名称：FUN_4202f388
// 地址：0x4202f388
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202f388(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar1 = fcntl(param_1,3,0);
  if ((int)uVar1 < 0) {
    piVar3 = __errno_location();
    uVar4 = FUN_42031990(*piVar3);
    uVar5 = FUN_4202eac8(*piVar3);
    dbus_set_error(param_2,uVar4,"Failed to get flags from file descriptor %d: %s",param_1,uVar5);
    return 0;
  }
  iVar2 = fcntl(param_1,4,uVar1 | 0x800);
  if (iVar2 < 0) {
    piVar3 = __errno_location();
    uVar4 = FUN_42031990(*piVar3);
    uVar5 = FUN_4202eac8(*piVar3);
    dbus_set_error(param_2,uVar4,"Failed to set nonblocking flag of file descriptor %d: %s",param_1,
                   uVar5);
    return 0;
  }
  return 1;
}
