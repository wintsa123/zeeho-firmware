// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414dcb68，操作全局量 PTR_FUN_414dcb9c_1_41786a2c，读写参数对象字段，返回处理结果。
// 名称：FUN_414dcb9c
// 地址：0x414dcb9c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414dcb9c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_414dcb9c_1_41786a2c;
  FUN_414dcb68();
  return param_1;
}
