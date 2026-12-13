// 功能：功能未能确认；可见对 __tls_get_addr 的调用。
// 名称：FUN_0003c8e0
// 地址：0x3c8e0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0003c8e0(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_0012e314);
  *puVar1 = param_1;
  return;
}
