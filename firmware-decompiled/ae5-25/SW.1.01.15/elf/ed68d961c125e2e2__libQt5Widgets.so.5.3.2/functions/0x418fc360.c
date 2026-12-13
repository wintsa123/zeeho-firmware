// 功能：功能未能确认；可见对 QAbstractScrollAreaPrivate::QAbstractScrollAreaPrivate 的调用。
// 名称：FUN_418fc360
// 地址：0x418fc360
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractScrollAreaPrivate * FUN_418fc360(QAbstractScrollAreaPrivate *param_1)

{
  QAbstractScrollAreaPrivate::QAbstractScrollAreaPrivate(param_1);
  *(undefined4 *)(param_1 + 0x1b4) = 2;
  *(undefined ***)param_1 = &PTR_FUN_418fe698_1_41a2b570;
  *(undefined4 *)(param_1 + 0x18c) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  param_1[0x194] = (QAbstractScrollAreaPrivate)0x0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 **)(param_1 + 0x1b8) = &QArrayData::shared_null;
  *(undefined4 **)(param_1 + 0x1bc) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x1a4) = 1;
  *(undefined4 *)(param_1 + 0x1a8) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 4;
  param_1[0x1b0] = (QAbstractScrollAreaPrivate)((byte)param_1[0x1b0] & 0xe0 | 4);
  return param_1;
}
