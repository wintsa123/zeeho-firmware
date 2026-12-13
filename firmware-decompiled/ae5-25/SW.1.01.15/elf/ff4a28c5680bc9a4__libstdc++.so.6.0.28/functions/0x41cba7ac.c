// 功能：功能未能确认；可见对 __tls_get_addr 的调用。
// 名称：__once_proxy
// 地址：0x41cba7ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __once_proxy(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)__tls_get_addr(&PTR_41d68b64);
                    /* WARNING: Could not recover jumptable at 0x41cba7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)();
  return;
}
