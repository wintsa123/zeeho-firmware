// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；读写参数对象字段，返回处理结果。
// 名称：FUN_41b46b10
// 地址：0x41b46b10
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QString * FUN_41b46b10(QString *param_1,QString *param_2)

{
  *(undefined4 **)param_1 = &QArrayData::shared_null;
  QString::operator=(param_1,param_2);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return param_1;
}
