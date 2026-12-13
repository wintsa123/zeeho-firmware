// 功能：功能未能确认；可见对 aws_string_destroy、aws_http_proxy_strategy_release 的调用。
// 名称：FUN_0044c37e
// 地址：0x44c37e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044c37e(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0xc);
  aws_string_destroy(puVar1[3]);
  aws_http_proxy_strategy_release(puVar1[1]);
  aws_mem_release(*puVar1,puVar1);
  return;
}
