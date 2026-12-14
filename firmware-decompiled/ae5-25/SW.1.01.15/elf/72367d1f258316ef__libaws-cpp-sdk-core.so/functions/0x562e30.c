// 功能：清除当前线程的最后错误码：把 TLS 中的错误码置0。
// 名称：aws_reset_error
// 地址：0x562e30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_reset_error(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006709c8);
  *puVar1 = 0;
  return;
}
