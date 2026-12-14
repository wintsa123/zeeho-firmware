// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject，操作全局量 PTR_LAB_415d91dc_1_41788268，读写参数对象字段，返回处理结果。
// 名称：FUN_414d3e50
// 地址：0x414d3e50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_414d3e50(QObject *param_1)

{
  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined ***)param_1 = &PTR_LAB_415d91dc_1_41788268;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1c) = 0;
  param_1[0x1e] = (QObject)0x0;
  *(undefined1 **)(param_1 + 0x20) = QListData::shared_null;
  *(undefined1 **)(param_1 + 0x24) = QListData::shared_null;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 **)(param_1 + 0x2c) = QListData::shared_null;
  return param_1;
}
