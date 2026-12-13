// 功能：QProgressBar：处理重绘事件。
// 名称：paintEvent
// 地址：0x418eff0a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressBar::paintEvent(QPaintEvent*) */

void QProgressBar::paintEvent(QPaintEvent *param_1)

{
  QPainter aQStack_74 [4];
  QPaintEvent *local_70;
  int *local_6c;
  QStyleOptionProgressBar aQStack_68 [84];

  QPainter::QPainter(aQStack_74);
  local_70 = param_1;
  local_6c = (int *)QWidget::style((QWidget *)param_1);
  QPainter::begin((QPaintDevice *)aQStack_74);
  QStyleOptionProgressBar::QStyleOptionProgressBar(aQStack_68);
  initStyleOption((QProgressBar *)param_1,aQStack_68);
  (**(code **)(*local_6c + 0x5c))(local_6c,10,aQStack_68,aQStack_74,local_70);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x114) = *(undefined4 *)(*(int *)(param_1 + 4) + 0x108);
  FUN_418f0556(aQStack_68);
  QPainter::~QPainter(aQStack_74);
  return;
}
