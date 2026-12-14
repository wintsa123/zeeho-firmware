// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPainter::QPainter、QAbstractButton::text、QStyleOptionToolBox::QStyleOptionToolBox、FUN_419035b8、QWidget::style，读写参数对象字段。
// 名称：FUN_4190366a
// 地址：0x4190366a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4190366a(QWidget *param_1)

{
  int *piVar1;
  QPainter aQStack_60 [4];
  undefined1 auStack_5c [4];
  QStyleOptionToolBox aQStack_58 [48];
  undefined1 auStack_28 [4];
  QIcon aQStack_24 [16];

  QPainter::QPainter(aQStack_60,(QPaintDevice *)(param_1 + 8));
  QAbstractButton::text();
  QStyleOptionToolBox::QStyleOptionToolBox(aQStack_58);
  FUN_419035b8(param_1,aQStack_58);
  piVar1 = (int *)QWidget::style(param_1);
  (**(code **)(*piVar1 + 0x5c))
            (piVar1,0x1a,aQStack_58,aQStack_60,*(undefined4 *)(*(int *)(param_1 + 4) + 8));
  QIcon::~QIcon(aQStack_24);
  FUN_4186e0ca(auStack_28);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_58);
  FUN_4186e0ca(auStack_5c);
  QPainter::~QPainter(aQStack_60);
  return;
}
