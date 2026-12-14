// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socketpair、FUN_4202f388、__errno_location、FUN_42031990、dbus_set_error，使用字符串 "Could not set full-duplex pipe nonblocking"，并访问全局量 LAB_4202fd9c，根据条件分支处理。
// 名称：FUN_4202fd78
// 地址：0x4202fd78
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202fd78(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_28;
  undefined4 local_24;

  iVar1 = socketpair(1,0x80001,0,&local_28);
  if (-1 < iVar1) {
LAB_4202fd9c:
    if ((param_3 == 0) &&
       ((iVar1 = FUN_4202f388(local_28,0), iVar1 == 0 ||
        (iVar1 = FUN_4202f388(local_24,0), iVar1 == 0)))) {
      piVar2 = __errno_location();
      uVar3 = FUN_42031990(*piVar2);
      dbus_set_error(param_4,uVar3,"Could not set full-duplex pipe nonblocking");
      FUN_4202f2a0(local_28,0);
      FUN_4202f2a0(local_24,0);
      return 0;
    }
    *param_1 = local_28;
    *param_2 = local_24;
    return 1;
  }
  piVar2 = __errno_location();
  iVar1 = *piVar2;
  if (iVar1 == 0x5b || iVar1 == 0x16) {
    iVar1 = socketpair(1,1,0,&local_28);
    if (-1 < iVar1) {
      FUN_4202f008(local_28);
      FUN_4202f008(local_24);
      goto LAB_4202fd9c;
    }
    iVar1 = *piVar2;
  }
  uVar3 = FUN_42031990(iVar1);
  dbus_set_error(param_4,uVar3,"Could not create full-duplex pipe");
  return 0;
}
