// 功能：功能未能确认；可见对 __tls_get_addr 的调用。
// 名称：s2n_get_stacktrace
// 地址：0x481544
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_get_stacktrace(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_00670efc);
  uVar2 = puVar1[1];
  *param_1 = *puVar1;
  param_1[1] = uVar2;
  return 0;
}
