// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 syslog，使用字符串 "SleepKeepaliveCallback context mismatch"，根据条件分支处理，读写参数对象字段。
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
