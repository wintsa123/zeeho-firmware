// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::QWidgetPrivate，操作全局量 PTR_FUN_418e37c0_1_41a2a7fc，读写参数对象字段，返回处理结果。
// 名称：FUN_418e360c
// 地址：0x418e360c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418e360c(QWidgetPrivate *param_1)

{
  QWidgetPrivate::QWidgetPrivate(param_1,0x50302);
  param_1[0x110] = (QWidgetPrivate)((byte)param_1[0x110] & 0xe0 | 3);
  *(undefined ***)param_1 = &PTR_FUN_418e37c0_1_41a2a7fc;
  *(undefined4 *)(param_1 + 0x11c) = 0x81;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 **)(param_1 + 0x13c) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x150) = 0xffffffff;
  *(undefined4 **)(param_1 + 0x140) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0x144) = &QListData::shared_null;
  return param_1;
}
