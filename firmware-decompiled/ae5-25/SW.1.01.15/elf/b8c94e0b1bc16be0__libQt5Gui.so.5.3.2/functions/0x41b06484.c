// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImageIOHandler::QImageIOHandler，操作全局量 PTR_FUN_41b074f8_1_41bf1c58，读写参数对象字段，返回处理结果。
// 名称：FUN_41b06484
// 地址：0x41b06484
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_41b06484(QImageIOHandler *param_1)

{
  QImageIOHandler::QImageIOHandler(param_1);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined ***)param_1 = &PTR_FUN_41b074f8_1_41bf1c58;
  *(undefined4 **)(param_1 + 0x1c) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 **)(param_1 + 0x24) = &QArrayData::shared_null;
  return param_1;
}
