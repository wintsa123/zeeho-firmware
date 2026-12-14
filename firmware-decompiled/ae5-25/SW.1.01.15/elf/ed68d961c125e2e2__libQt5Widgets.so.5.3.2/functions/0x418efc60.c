// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::QWidgetPrivate、FUN_418efc10，操作全局量 PTR_FUN_418f0500_1_41a2af50，读写参数对象字段，返回处理结果。
// 名称：FUN_418efc60
// 地址：0x418efc60
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418efc60(QWidgetPrivate *param_1)

{
  QWidgetPrivate::QWidgetPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x108) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x10c) = 1;
  *(undefined ***)param_1 = &PTR_FUN_418f0500_1_41a2af50;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 100;
  *(undefined4 *)(param_1 + 0x114) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x118) = 1;
  param_1[0x11c] = (QWidgetPrivate)0x0;
  param_1[0x110] = (QWidgetPrivate)((byte)param_1[0x110] & 0xfc | 3);
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 **)(param_1 + 0x124) = &QArrayData::shared_null;
  FUN_418efc10(param_1);
  return param_1;
}
