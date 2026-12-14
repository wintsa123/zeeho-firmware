// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject，操作全局量 PTR_LAB_41995d70_1_41a3305c，读写参数对象字段，返回处理结果。
// 名称：FUN_419088f4
// 地址：0x419088f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_419088f4(QObject *param_1,undefined4 param_2)

{
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined ***)param_1 = &PTR_LAB_41995d70_1_41a3305c;
  *(undefined4 **)(param_1 + 8) = &QHashData::shared_null;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return param_1;
}
