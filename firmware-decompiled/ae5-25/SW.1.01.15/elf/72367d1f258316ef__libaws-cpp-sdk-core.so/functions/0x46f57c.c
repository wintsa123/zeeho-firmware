// 功能：清零 io_tracing 全局域及四个跟踪器指针
// 名称：aws_io_tracing_init
// 地址：0x46f57c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_io_tracing_init(void)

{
  io_tracing_domain = 0;
  tracing_input_stream_read = 0;
  tracing_event_loop_run_tasks = 0;
  tracing_event_loop_event = 0;
  tracing_event_loop_events = 0;
  return;
}
