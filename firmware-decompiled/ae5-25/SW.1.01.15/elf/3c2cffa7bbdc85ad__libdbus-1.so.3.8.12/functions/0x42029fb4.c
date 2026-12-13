// 功能：功能未能确认；可见调用方 dbus_connection_unref。
// 名称：FUN_42029fb4
// 地址：0x42029fb4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029fb4(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x42029fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)param_1[1])();
    return;
  }
  return;
}
