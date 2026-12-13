// 功能：功能未能确认；可见对 __tls_get_addr 的调用。
// 名称：aws_restore_error
// 地址：0x562e4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_restore_error(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006709c8);
  *puVar1 = param_1;
  return;
}
