// 功能：读取当前线程的最后错误码：访问线程局部存储中的错误码变量并返回其值。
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
