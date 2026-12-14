// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QEvent::QEvent，操作全局量 DAT_41782b98，读写参数对象字段，返回处理结果。
// 名称：FUN_414de048
// 地址：0x414de048
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QEvent * FUN_414de048(QEvent *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QEvent::QEvent(param_1,0xb4,param_3,param_4,param_4);
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined **)param_1 = &DAT_41782b98;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined1 **)(param_1 + 0x18) = QArrayData::shared_null;
  return param_1;
}
