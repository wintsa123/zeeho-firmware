// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QStroker::QStroker，操作全局量 LAB_41b90e9c_1，读写参数对象字段，返回处理结果。
// 名称：FUN_41b8fb88
// 地址：0x41b8fb88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QStroker * FUN_41b8fb88(QStroker *param_1)

{
  QStroker::QStroker(param_1);
  *(undefined4 **)(param_1 + 0x58) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x41b90a53;
  *(undefined4 *)(param_1 + 0x30) = 0x41b91055;
  *(undefined1 **)(param_1 + 0x34) = &LAB_41b90e9c_1;
  return param_1;
}
