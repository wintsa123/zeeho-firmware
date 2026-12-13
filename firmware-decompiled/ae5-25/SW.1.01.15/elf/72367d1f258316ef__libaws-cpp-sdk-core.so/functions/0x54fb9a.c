// 功能：功能未能确认；可见对 aws_array_list_deep_clean_up、aws_mem_release 的调用。
// 名称：FUN_0054fb9a
// 地址：0x54fb9a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0054fb9a(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = *param_1;
  aws_array_list_deep_clean_up(param_1,0x54fb67);
  FUN_0054f412(param_1);
  aws_mem_release(uVar1,param_1);
  return;
}
