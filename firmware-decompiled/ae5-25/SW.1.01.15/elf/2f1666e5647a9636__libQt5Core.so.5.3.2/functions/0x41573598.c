// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d5462，读写参数对象字段，返回处理结果。
// 名称：FUN_41573598
// 地址：0x41573598
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41573598(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_414d5462();
  param_1[1] = QArrayData::shared_null;
  param_1[2] = 0xfffefffe;
  *(undefined2 *)(param_1 + 3) = 0;
  return param_1;
}
