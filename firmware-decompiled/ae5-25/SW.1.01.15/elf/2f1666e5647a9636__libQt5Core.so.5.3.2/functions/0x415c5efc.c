// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::~QObject，操作全局量 PTR_s_HxDpG_41787f6c，返回处理结果。
// 名称：FUN_415c5efc
// 地址：0x415c5efc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_415c5efc(QObject *param_1)

{
  *(undefined ***)param_1 = &PTR_s_HxDpG_41787f6c;
  QObject::~QObject(param_1);
  return param_1;
}
