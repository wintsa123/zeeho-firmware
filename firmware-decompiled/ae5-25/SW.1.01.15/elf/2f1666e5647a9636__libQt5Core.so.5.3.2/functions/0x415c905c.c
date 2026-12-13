// 功能：功能未能确认；可见调用方 QStateMachinePrivate::~QStateMachinePrivate。
// 名称：FUN_415c905c
// 地址：0x415c905c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415c905c(undefined4 *param_1)

{
  int iVar1;

  *param_1 = &DAT_417863f4;
  iVar1 = FUN_414d5546(param_1[0x19]);
  if (iVar1 == 0) {
    FUN_415c903a(param_1[0x19]);
  }
  FUN_415c6526(param_1 + 0x18);
  FUN_415c64fa(param_1 + 0x16);
  FUN_415c88ec(param_1);
  return param_1;
}
