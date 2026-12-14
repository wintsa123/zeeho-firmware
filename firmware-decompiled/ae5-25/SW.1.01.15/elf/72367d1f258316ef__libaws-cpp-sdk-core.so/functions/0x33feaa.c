// 功能：ISO8601 基本格式解析器构造：基类初始化后安装本格式 vtable DAT_0065be10 并清零状态。
// 名称：FUN_0033feaa
// 地址：0x33feaa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0033feaa(undefined4 *param_1,undefined4 param_2)

{
  FUN_0033f1d0(param_1,param_2);
  *param_1 = &DAT_0065be10;
  param_1[0x10] = 0;
  return param_1;
}
