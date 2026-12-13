// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：FUN_0001ca48
// 地址：0x1ca48
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ca48(int param_1,int param_2,int *param_3)

{
  int iVar1;

  if (param_2 == 0) {
    iVar1 = FUN_0002f9f0(param_1 + 0x18,param_3);
  }
  else {
    iVar1 = FUN_0002f9f0(param_1 + 0x14,param_3);
  }
  if (iVar1 == 0) {
    return 0;
  }
  *param_3 = *param_3 + 1;
  return 1;
}
