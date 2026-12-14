// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418becae、QColor::invalidate，操作全局量 PTR_FUN_418ceb0c_1_41a29a28，读写参数对象字段。
// 名称：FUN_418cea70
// 地址：0x418cea70
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_418cea70(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_418becae(param_1,0x200,param_3,param_4,param_4);
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  *(byte *)(param_1 + 0x4f) = *(byte *)(param_1 + 0x4f) & 0xc0 | 2;
  *param_1 = &PTR_FUN_418ceb0c_1_41a29a28;
  param_1[0x50] = &QArrayData::shared_null;
  QColor::invalidate();
  return param_1;
}
