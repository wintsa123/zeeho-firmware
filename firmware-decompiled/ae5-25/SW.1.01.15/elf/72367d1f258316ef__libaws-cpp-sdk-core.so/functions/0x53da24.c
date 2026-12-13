// 功能：功能未能确认；可见对 madvise 的调用。
// 名称：FUN_0053da24
// 地址：0x53da24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0053da24(void *param_1,size_t param_2)

{
  madvise(param_1,param_2,0x12);
  return 0;
}
