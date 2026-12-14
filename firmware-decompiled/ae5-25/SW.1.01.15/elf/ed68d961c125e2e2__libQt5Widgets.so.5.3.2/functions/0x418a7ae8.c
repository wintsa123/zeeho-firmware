// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QStyleOption::QStyleOption，读写参数对象字段，返回处理结果。
// 名称：FUN_418a7ae8
// 地址：0x418a7ae8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QStyleOption * FUN_418a7ae8(QStyleOption *param_1,QStyleOption *param_2)

{
  QStyleOption::QStyleOption(param_1,2,6);
  *(undefined4 **)(param_1 + 0x3c) = &QArrayData::shared_null;
  *(undefined4 *)(param_1 + 0x40) = 0;
  QStyleOption::operator=(param_1,param_2);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
  QString::operator=((QString *)(param_1 + 0x3c),(QString *)(param_2 + 0x3c));
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
  param_1[0x44] = param_2[0x44];
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  *(undefined2 *)(param_1 + 0x4c) = *(undefined2 *)(param_2 + 0x4c);
  return param_1;
}
