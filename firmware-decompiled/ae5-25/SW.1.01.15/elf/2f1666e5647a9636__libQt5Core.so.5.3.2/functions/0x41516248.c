// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d7bdc、QTimeZonePrivate::~QTimeZonePrivate，操作全局量 PTR_FUN_41516248_1_41786c44，读写参数对象字段，返回处理结果。
// 名称：FUN_41516248
// 地址：0x41516248
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTimeZonePrivate * FUN_41516248(QTimeZonePrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_41516248_1_41786c44;
  FUN_414d7bdc(param_1 + 0x14);
  FUN_414d7bdc(param_1 + 0x10);
  FUN_414d7bdc(param_1 + 0xc);
  QTimeZonePrivate::~QTimeZonePrivate(param_1);
  return param_1;
}
