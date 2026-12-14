// 功能：fork 检测共享页归零：对已映射页调用 madvise 并返回 0；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0053da24
// 地址：0x53da24
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0053da24(void *param_1,size_t param_2)

{
  madvise(param_1,param_2,0x12);
  return 0;
}
