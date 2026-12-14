// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::~QObject，操作全局量 PTR_LAB_00014c90_1_00025ea8，返回处理结果。
// 名称：FUN_000146e6
// 地址：0x146e6
// 组件：libqevdevtouchplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_000146e6(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00014c90_1_00025ea8;
  QObject::~QObject(param_1);
  return param_1;
}
