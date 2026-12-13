// 功能：将调用转交给 flow_cache_flush。
// 名称：flow_cache_flush_task
// 地址：0xc063ac60
// 组件：Linux
// 反编译器：Ghidra 12.2

void flow_cache_flush_task(int param_1)

{
  flow_cache_flush(param_1 + -0x880);
  return;
}
