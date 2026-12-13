// 功能：将调用转交给 FUN_000106a4，不传入参数。
// 名称：rtw_run_in_thread_cmd_wait
// 地址：0x13978
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_run_in_thread_cmd_wait(void)

{
  FUN_000106a4();
  return;
}
