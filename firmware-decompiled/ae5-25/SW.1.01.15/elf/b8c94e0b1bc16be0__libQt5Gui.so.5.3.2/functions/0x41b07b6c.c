// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QImageIOHandler::QImageIOHandler、operator_new，操作全局量 PTR_FUN_41b07c88_1_41bf1cac，读写参数对象字段，返回处理结果。
// 名称：FUN_41b07b6c
// 地址：0x41b07b6c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_41b07b6c(QImageIOHandler *param_1)

{
  undefined4 *puVar1;

  QImageIOHandler::QImageIOHandler(param_1);
  *(undefined ***)param_1 = &PTR_FUN_41b07c88_1_41bf1cac;
  puVar1 = operator_new(0x3c);
  *puVar1 = 0;
  puVar1[1] = 2;
  puVar1[2] = &QArrayData::shared_null;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[0xe] = param_1;
  *(undefined4 **)(param_1 + 8) = puVar1;
  puVar1[5] = &QListData::shared_null;
  puVar1[6] = 0;
  puVar1[7] = 0;
  puVar1[8] = 0;
  puVar1[9] = 0;
  puVar1[10] = 0;
  puVar1[0xb] = 0;
  puVar1[0xc] = 0;
  puVar1[0xd] = 0;
  return param_1;
}
