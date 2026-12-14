// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41898608，操作全局量 PTR_LAB_419926e4_1_41a3076c，读写参数对象字段，返回处理结果。
// 名称：FUN_41898764
// 地址：0x41898764
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41898764(undefined4 *param_1)

{
  FUN_41898608();
  param_1[6] = 0x3f800000;
  *param_1 = &PTR_LAB_419926e4_1_41a3076c;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[3] = 0xfa;
  return param_1;
}
