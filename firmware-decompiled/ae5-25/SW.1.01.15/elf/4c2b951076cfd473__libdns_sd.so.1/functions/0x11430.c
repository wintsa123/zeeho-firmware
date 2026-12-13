// 功能：功能未能确认；可见对 syslog 的调用。
// 名称：FUN_00011430
// 地址：0x11430
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void FUN_00011430(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  if (*(undefined4 **)(param_1 + 0x38) != param_5) {
    syslog(4,"SleepKeepaliveCallback context mismatch");
  }
  if ((code *)*param_5 == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00011456. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_5)(param_1,param_4,param_5[1]);
  return;
}
