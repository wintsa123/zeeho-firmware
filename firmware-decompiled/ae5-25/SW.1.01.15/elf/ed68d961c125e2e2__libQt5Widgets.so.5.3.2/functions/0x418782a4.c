// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObjectPrivate::~QObjectPrivate，操作全局量 PTR_FUN_418782a4_1_41a284d4，返回处理结果。
// 名称：FUN_418782a4
// 地址：0x418782a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_418782a4(QObjectPrivate *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_418782a4_1_41a284d4;
  QObjectPrivate::~QObjectPrivate(param_1);
  return param_1;
}
