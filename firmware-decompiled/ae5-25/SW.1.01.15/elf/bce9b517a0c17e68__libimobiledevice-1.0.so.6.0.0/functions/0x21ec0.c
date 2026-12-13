// 功能：功能未能确认；检查条件 param_1[1] == 0。
// 名称：syslog_relay_stop_capture
// 地址：0x21ec0
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 syslog_relay_stop_capture(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1[1] == 0) {
    return 0;
  }
  uVar1 = *param_1;
  *param_1 = 0;
  FUN_00022bbc();
  FUN_00022bb8(param_1[1]);
  *param_1 = uVar1;
  param_1[1] = 0;
  return 0;
}
