// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::~QObjectPrivate，操作全局量 DAT_41bed018，返回处理结果。
// 名称：FUN_41b272e4
// 地址：0x41b272e4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_41b272e4(QObjectPrivate *param_1)

{
  *(undefined **)param_1 = &DAT_41bed018;
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
