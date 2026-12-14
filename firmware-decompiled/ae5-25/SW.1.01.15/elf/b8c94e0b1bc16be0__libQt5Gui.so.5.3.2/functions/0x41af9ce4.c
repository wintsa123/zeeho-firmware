// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41af952c，使用字符串 "Unknown error"，读写参数对象字段，返回处理结果。
// 名称：FUN_41af9ce4
// 地址：0x41af9ce4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41af9ce4(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &QArrayData::shared_null;
  param_1[7] = &QArrayData::shared_null;
  param_1[8] = &QArrayData::shared_null;
  param_1[10] = &QArrayData::shared_null;
  param_1[4] = 0xffffffff;
  param_1[5] = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  FUN_41af952c(param_1 + 10,0xd,"Unknown error");
  param_1[0xb] = param_2;
  return param_1;
}
