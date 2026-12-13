// 功能：功能未能确认；可见对 __tls_get_addr 的调用。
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
