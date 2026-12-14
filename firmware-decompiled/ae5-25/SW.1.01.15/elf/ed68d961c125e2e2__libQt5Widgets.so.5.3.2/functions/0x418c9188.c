// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::QWidgetPrivate、QPersistentModelIndex::QPersistentModelIndex，操作全局量 PTR_FUN_418cd7e0_1_41a298bc，读写参数对象字段，返回处理结果。
// 名称：FUN_418c9188
// 地址：0x418c9188
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418c9188(QWidgetPrivate *param_1)

{
  QWidgetPrivate::QWidgetPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
  *(undefined ***)param_1 = &PTR_FUN_418cd7e0_1_41a298bc;
  *(undefined4 *)(param_1 + 0x10c) = 3;
  *(undefined4 *)(param_1 + 0x110) = 1;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  param_1[0x120] = (QWidgetPrivate)((byte)param_1[0x120] & 0xf0 | 10);
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x124) = 10;
  *(undefined4 *)(param_1 + 0x128) = 0x7fffffff;
  param_1[0x130] = (QWidgetPrivate)0x0;
  *(undefined4 *)(param_1 + 0x134) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x140) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x158) = 0xffffffff;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x15c));
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x160));
  *(undefined4 *)(param_1 + 0x164) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
  return param_1;
}
