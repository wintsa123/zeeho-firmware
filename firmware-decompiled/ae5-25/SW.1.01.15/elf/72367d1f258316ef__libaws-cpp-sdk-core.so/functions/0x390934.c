// 功能：将调用转交给 Aws::Free。
// 名称：FUN_00390934
// 地址：0x390934
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00390934(undefined4 param_1,void *param_2)

{
  Aws::Free(param_2);
  return;
}
