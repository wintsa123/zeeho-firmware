// 功能：功能未能确认；可见对 QDBusObjectPath::doCheck 的调用。
// 名称：FUN_00039eac
// 地址：0x39eac
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QDBusObjectPath * FUN_00039eac(QDBusObjectPath *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 extraout_r3;
  QDBusObjectPath *pQVar2;
  int local_14;
  undefined4 uStack_10;

  pQVar2 = param_1;
  local_14 = param_2;
  uStack_10 = param_3;
  uVar1 = FUN_00038028(param_2 + 0x10);
  FUN_00024890(&local_14,uVar1,0xffffffff,extraout_r3,pQVar2);
  *(int *)param_1 = local_14;
  FUN_00022ea8();
  QDBusObjectPath::doCheck(param_1);
  FUN_00022f08(&local_14);
  return param_1;
}
