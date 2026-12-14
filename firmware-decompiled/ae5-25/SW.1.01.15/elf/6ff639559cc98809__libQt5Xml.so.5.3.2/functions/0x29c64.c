// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00021d28，读写参数对象字段，返回处理结果。
// 名称：FUN_00029c64
// 地址：0x29c64
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00029c64(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_00021d28();
  param_1[1] = param_2[1];
  FUN_00021d28();
  param_1[2] = param_2[2];
  FUN_00021d28();
  param_1[3] = param_2[3];
  FUN_00021d28();
  return param_1;
}
