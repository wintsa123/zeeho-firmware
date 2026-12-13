// 功能：功能未能确认；可见对 __tls_get_addr 的调用。
// 名称：aws_last_error
// 地址：0x562c46
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_last_error(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006709c8);
  return *puVar1;
}
