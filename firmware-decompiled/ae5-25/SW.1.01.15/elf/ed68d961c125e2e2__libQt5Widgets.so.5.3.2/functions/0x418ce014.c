// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::QVariant、QComboBox::findData、QVariant::~QVariant，返回处理结果。
// 名称：FUN_418ce014
// 地址：0x418ce014
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418ce014(QComboBox *param_1,QString *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  QComboBox *pQStack_20;
  QString *pQStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  pQStack_20 = param_1;
  pQStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QVariant::QVariant((QVariant *)&pQStack_20,param_2);
  uVar1 = QComboBox::findData(param_1,(QVariant *)&pQStack_20,0,param_3);
  QVariant::~QVariant((QVariant *)&pQStack_20);
  return uVar1;
}
