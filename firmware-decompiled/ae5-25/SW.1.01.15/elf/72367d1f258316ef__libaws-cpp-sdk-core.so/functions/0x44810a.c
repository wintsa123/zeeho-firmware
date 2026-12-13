// 功能：将 param_1 写入 DAT_00673800。
// 名称：aws_http_proxy_system_set_vtable
// 地址：0x44810a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_proxy_system_set_vtable(undefined4 param_1)

{
  DAT_00673800 = param_1;
  return;
}
