// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b03d48、FUN_41ada9e8、FUN_41ad6ade、QObject::~QObject，操作全局量 PTR_metaObject_41bf1acc，读写参数对象字段，返回处理结果。
// 名称：FUN_41b03d78
// 地址：0x41b03d78
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_41b03d78(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41bf1acc;
  FUN_41b03d48(param_1 + 0x1c);
  FUN_41ada9e8(param_1 + 0x18);
  FUN_41ad6ade(param_1 + 0x14);
  FUN_41ad6ade(param_1 + 0x10);
  QObject::~QObject(param_1);
  return param_1;
}
