// 功能：QSlider：处理重绘事件。
// 名称：paintEvent
// 地址：0x418f27f2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSlider::paintEvent(QPaintEvent*) */

void QSlider::paintEvent(QPaintEvent *param_1)

{
  int *piVar1;
  int iVar2;
  QPainter aQStack_84 [4];
  QStyleOptionSlider aQStack_80 [8];
  uint local_78;
  undefined4 local_50;
  int local_4c;

  iVar2 = *(int *)(param_1 + 4);
  QPainter::QPainter(aQStack_84,(QPaintDevice *)(param_1 + 8));
  QStyleOptionSlider::QStyleOptionSlider(aQStack_80);
  initStyleOption((QSlider *)param_1,aQStack_80);
  local_50 = 3;
  if (*(int *)(iVar2 + 0x13c) != 0) {
    local_50 = 7;
  }
  local_4c = *(int *)(iVar2 + 0x134);
  if (local_4c == 0) {
    local_4c = *(int *)(iVar2 + 0x144);
  }
  else {
    local_78 = local_78 | 4;
  }
  piVar1 = (int *)QWidget::style((QWidget *)param_1);
  (**(code **)(*piVar1 + 100))(piVar1,3,aQStack_80,aQStack_84,param_1);
  QStyleOption::~QStyleOption((QStyleOption *)aQStack_80);
  QPainter::~QPainter(aQStack_84);
  return;
}
