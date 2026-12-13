// 功能：功能未能确认；可见对 aws_string_destroy、aws_mem_release 的调用。
// 名称：FUN_0044b2ba
// 地址：0x44b2ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0044b2ba(int param_1)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(param_1 + 0x10);
  aws_string_destroy(puVar1[1]);
  aws_string_destroy(puVar1[2]);
  aws_mem_release(*puVar1,puVar1);
  return;
}
