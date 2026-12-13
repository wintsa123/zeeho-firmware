// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：maskClicked
// 地址：0x41e95e60
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseBar::maskClicked(QPoint) */

void BaseBar::maskClicked(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  QDebug *pQVar1;
  int *piVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  QDebug aQStack_38 [4];
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x12d;
  local_24 = "base/basebar.cpp";
  local_20 = "void BaseBar::maskClicked(QPoint)";
  local_1c = "default";
  local_40 = param_2;
  uStack_3c = param_3;
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[comwidget.cpp]");
  piVar2 = (int *)QDebug::operator<<(pQVar1,"[BaseBar]maskClicked");
  local_34 = *piVar2;
  *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
  operator<<(aQStack_30,(QDebug *)&local_34,&local_40);
  QDebug::~QDebug(aQStack_30);
  QDebug::~QDebug((QDebug *)&local_34);
  QDebug::~QDebug(aQStack_38);
  return;
}
