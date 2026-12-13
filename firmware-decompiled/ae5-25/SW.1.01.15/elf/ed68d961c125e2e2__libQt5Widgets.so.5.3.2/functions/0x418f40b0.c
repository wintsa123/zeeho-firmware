// 功能：QSplitterHandle：处理重绘事件。
// 名称：paintEvent
// 地址：0x418f40b0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSplitterHandle::paintEvent(QPaintEvent*) */

void QSplitterHandle::paintEvent(QPaintEvent *param_1)

{
  QPalette *pQVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  QPainter aQStack_4c [4];
  QStyleOption aQStack_48 [8];
  uint local_40;
  QPalette aQStack_24 [12];

  iVar5 = *(int *)(param_1 + 4);
  QPainter::QPainter(aQStack_4c,(QPaintDevice *)(param_1 + 8));
  QStyleOption::QStyleOption(aQStack_48,0,0);
  QWidget::contentsRect();
  pQVar1 = (QPalette *)QWidget::palette((QWidget *)param_1);
  QPalette::operator=(aQStack_24,pQVar1);
  iVar2 = orientation((QSplitterHandle *)param_1);
  uVar4 = (uint)*(byte *)(iVar5 + 0x10c);
  if (iVar2 == 1) {
    local_40 = 0x80;
  }
  else {
    local_40 = 0;
  }
  if ((int)(uVar4 << 0x1e) < 0) {
    local_40 = local_40 | 0x2000;
  }
  if ((int)(uVar4 << 0x1d) < 0) {
    local_40 = local_40 | 4;
  }
  iVar2 = FUN_418739be(param_1,0);
  if (iVar2 == 0) {
    local_40 = local_40 | 1;
  }
  piVar3 = (int *)QWidget::style(*(QWidget **)(*(int *)(param_1 + 4) + 8));
  (**(code **)(*piVar3 + 0x5c))(piVar3,0x1c,aQStack_48,aQStack_4c,*(undefined4 *)(iVar5 + 0x100));
  QStyleOption::~QStyleOption(aQStack_48);
  QPainter::~QPainter(aQStack_4c);
  return;
}
