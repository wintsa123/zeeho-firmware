// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4195fc80、QFont::QFont、QPen::setStyle、QBrush::setStyle，操作全局量 PTR_FUN_41960750_1_41a2e6ac，读写参数对象字段。
// 名称：FUN_4195fe0c
// 地址：0x4195fe0c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_4195fe0c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_4195fc80();
  *param_1 = &PTR_FUN_41960750_1_41a2e6ac;
  param_1[0x34] = &QArrayData::shared_null;
  QFont::QFont((QFont *)(param_1 + 0x35));
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  QPen::setStyle(param_1 + 0x2f,0,extraout_r2,0,param_4);
  QBrush::setStyle(param_1 + 0x2e,1);
  return param_1;
}
