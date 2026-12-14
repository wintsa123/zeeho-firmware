// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractTransitionPrivate::QAbstractTransitionPrivate，操作全局量 PTR_FUN_415c9fec_1_41786424，读写参数对象字段，返回处理结果。
// 名称：FUN_415c9dec
// 地址：0x415c9dec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTransitionPrivate * FUN_415c9dec(QAbstractTransitionPrivate *param_1)

{
  QAbstractTransitionPrivate::QAbstractTransitionPrivate(param_1);
  *(undefined ***)param_1 = &PTR_FUN_415c9fec_1_41786424;
  *(undefined1 **)(param_1 + 0x4c) = QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  return param_1;
}
