// 功能：功能未能确认；可见对 __tls_get_addr 的调用。
// 名称：FUN_00481408
// 地址：0x481408
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00481408(void)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_006714f0);
  *puVar1 = &DAT_005cc0bc;
  iVar2 = __tls_get_addr(&PTR_006714f0);
  *(undefined **)(iVar2 + 4) = &DAT_005cc0bc;
  return;
}
