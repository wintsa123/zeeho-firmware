// 功能：ISO8601 基本格式解析器的析构/虚表收尾桩：把对象首字段恢复为 DAT_0065be10 并调用基类收尾函数。
// 名称：FUN_003412f2
// 地址：0x3412f2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_003412f2(undefined4 *param_1)

{
  *param_1 = &DAT_0065be10;
  FUN_0033f284(param_1);
  return param_1;
}
