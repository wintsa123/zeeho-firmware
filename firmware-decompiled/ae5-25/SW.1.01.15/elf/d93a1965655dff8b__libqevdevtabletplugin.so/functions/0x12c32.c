// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::~QObject，操作全局量 PTR_LAB_00013124_1_00023ea8，返回处理结果。
// 名称：FUN_00012c32
// 地址：0x12c32
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00012c32(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_00013124_1_00023ea8;
  QObject::~QObject(param_1);
  return param_1;
}
