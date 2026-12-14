// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QComboBox::count、QIcon::QIcon、QComboBox::insertItem、QIcon::~QIcon。
// 名称：FUN_41950f88
// 地址：0x41950f88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41950f88(QComboBox *param_1,QString *param_2,QVariant *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_1c;

  uStack_1c = param_4;
  iVar1 = QComboBox::count(param_1);
  QIcon::QIcon((QIcon *)&uStack_1c);
  QComboBox::insertItem(param_1,iVar1,(QIcon *)&uStack_1c,param_2,param_3);
  QIcon::~QIcon((QIcon *)&uStack_1c);
  return;
}
