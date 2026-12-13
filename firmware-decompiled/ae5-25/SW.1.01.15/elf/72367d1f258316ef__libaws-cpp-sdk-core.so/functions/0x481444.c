// 功能：功能未能确认；可见对 __tls_get_addr 的调用。
// 名称：s2n_free_stacktrace
// 地址：0x481444
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 s2n_free_stacktrace(void)

{
  int *piVar1;
  undefined4 *puVar2;

  piVar1 = (int *)__tls_get_addr(&PTR_00670efc);
  if (*piVar1 != 0) {
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00670efc);
    free((void *)*puVar2);
    puVar2 = (undefined4 *)__tls_get_addr(&PTR_00670efc);
    *puVar2 = 0;
    puVar2[1] = 0;
  }
  return 0;
}
