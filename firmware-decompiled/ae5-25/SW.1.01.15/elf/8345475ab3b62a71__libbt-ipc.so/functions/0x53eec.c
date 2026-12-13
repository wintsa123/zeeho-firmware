// 功能：将调用转交给 run_loop_get_time_stamp，不传入参数。
// 名称：Blueware_GetTimestamp
// 地址：0x53eec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void Blueware_GetTimestamp(void)

{
  run_loop_get_time_stamp();
  return;
}
