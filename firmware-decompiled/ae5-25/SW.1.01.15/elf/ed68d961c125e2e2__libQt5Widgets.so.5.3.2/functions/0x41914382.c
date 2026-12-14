// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QAbstractScrollAreaPrivate::QAbstractScrollAreaPrivate，操作全局量 PTR_FUN_41917874_1_41a2c284，读写参数对象字段，返回处理结果。
// 名称：FUN_41914382
// 地址：0x41914382
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractScrollAreaPrivate * FUN_41914382(QAbstractScrollAreaPrivate *param_1)

{
  QAbstractScrollAreaPrivate::QAbstractScrollAreaPrivate(param_1);
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined ***)param_1 = &PTR_FUN_41917874_1_41a2c284;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  param_1[400] = (QAbstractScrollAreaPrivate)0x0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b8) = 0;
  param_1[0x1c0] = (QAbstractScrollAreaPrivate)0x0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 **)(param_1 + 0x1c8) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x1a0) = 1;
  *(undefined4 *)(param_1 + 0x1a4) = 4;
  param_1[0x1a8] = (QAbstractScrollAreaPrivate)((byte)param_1[0x1a8] & 0xe0 | 1);
  return param_1;
}
