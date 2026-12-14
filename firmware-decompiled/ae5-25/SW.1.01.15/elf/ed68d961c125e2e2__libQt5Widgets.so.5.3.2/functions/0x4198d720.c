// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4186e0e4、FUN_4198d6da、QObject::~QObject，操作全局量 PTR_metaObject_41a2fb50，读写参数对象字段，返回处理结果。
// 名称：FUN_4198d720
// 地址：0x4198d720
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_4198d720(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2fb50;
  FUN_4186e0e4(param_1 + 0x18);
  FUN_4198d6da(*(undefined4 *)(param_1 + 0xc));
  QObject::~QObject(param_1);
  return param_1;
}
