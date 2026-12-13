// 功能：通过过程链接表转发对 core_http_deinit 的调用。
// 名称：core_http_deinit
// 地址：0x196f8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_http_deinit(void)

{
  core_http_deinit();
  return;
}
