// 功能：pthread_once 回调桥接：从 TLS 取出一次性调用上下文中的函数指针和参数并执行，用于把 lambda/上下文传参适配到 pthread_once 无参回调。
// 名称：FUN_0056d12a
// 地址：0x56d12a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0056d12a(void)

{
  int *piVar1;
  code *pcVar2;

  piVar1 = (int *)__tls_get_addr(&PTR_006709d8);
  pcVar2 = *(code **)(*piVar1 + 0x18);
  piVar1 = (int *)__tls_get_addr(&PTR_006709d8);
  (*pcVar2)(*(undefined4 *)(*piVar1 + 0x1c));
  return;
}
