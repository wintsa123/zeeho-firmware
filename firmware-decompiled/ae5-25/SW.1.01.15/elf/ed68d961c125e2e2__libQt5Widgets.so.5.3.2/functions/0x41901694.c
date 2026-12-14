// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::QWidgetPrivate，操作全局量 PTR_FUN_41901650_1_41a2b8d4，读写参数对象字段，返回处理结果。
// 名称：FUN_41901694
// 地址：0x41901694
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_41901694(QWidgetPrivate *param_1)

{
  QWidgetPrivate::QWidgetPrivate(param_1,0x50302);
  *(undefined ***)param_1 = &PTR_FUN_41901650_1_41a2b8d4;
  *(undefined4 *)(param_1 + 0x100) = 0x1010000;
  *(undefined4 *)(param_1 + 0x104) = 0xf;
  *(undefined4 *)(param_1 + 0x108) = 1;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x114) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  return param_1;
}
