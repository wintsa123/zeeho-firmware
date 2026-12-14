// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001d586、QString::fromLatin1_helper、valueChanged、QAccessibleWidget::addControllingSignal、FUN_0001b912，使用字符串 "valueChanged(int)"，并访问全局量 PTR_FUN_0001d8e0_1_000369c0，读写参数对象字段。
// 名称：FUN_0001d70e
// 地址：0x1d70e
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

QString * FUN_0001d70e(QString *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  FUN_0001d586(param_1,param_2,0x31,param_4,param_1);
  *(undefined ***)param_1 = &PTR_FUN_0001d8e0_1_000369c0;
  *(undefined ***)(param_1 + 8) = &PTR_LAB_0001d908_1_00036a3c;
  *(undefined ***)(param_1 + 0x10) = &PTR_LAB_0001d90e_1_00036a60;
  local_14 = QString::fromLatin1_helper("valueChanged(int)",0x11);
  QAccessibleWidget::addControllingSignal(param_1);
  FUN_0001b912(&local_14);
  return param_1;
}
