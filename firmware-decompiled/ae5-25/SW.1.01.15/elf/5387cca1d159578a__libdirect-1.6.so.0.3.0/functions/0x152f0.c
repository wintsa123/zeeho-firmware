// 功能：通过过程链接表转发对 direct_log_destroy 的调用。
// 名称：direct_log_destroy
// 地址：0x152f0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void direct_log_destroy(void)

{
  direct_log_destroy();
  return;
}
