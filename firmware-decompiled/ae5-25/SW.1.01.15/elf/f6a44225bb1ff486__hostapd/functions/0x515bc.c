// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000338a0，使用字符串 "CTRL-EVENT-DRIVER-STATE HANGED"，并访问全局量 DAT_000d02ec，根据条件分支处理。
// 名称：FUN_000515bc
// 地址：0x515bc
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_000515bc(undefined4 *param_1)

{
  if (DAT_000d02ec + 1 < 5) {
    DAT_000d02ec = DAT_000d02ec + 1;
    return;
  }
  DAT_000d02ec = 0;
  FUN_000338a0(*param_1,3,"CTRL-EVENT-DRIVER-STATE HANGED");
  return;
}
