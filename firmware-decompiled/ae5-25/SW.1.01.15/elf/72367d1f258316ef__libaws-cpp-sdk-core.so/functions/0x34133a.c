// 功能：ISO8601 扩展格式解析器的析构/虚表收尾桩：把对象首字段恢复为 DAT_0065be24 并调用基类收尾函数。
// 名称：FUN_0034133a
// 地址：0x34133a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0034133a(undefined4 *param_1)

{
  *param_1 = &DAT_0065be24;
  FUN_0033f284(param_1);
  return param_1;
}
