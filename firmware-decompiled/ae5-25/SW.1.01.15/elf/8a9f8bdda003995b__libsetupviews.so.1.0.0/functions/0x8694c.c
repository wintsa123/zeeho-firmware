// 功能：SetupTime::hourChangeSlot：小时滚轮变化槽，读取分钟滚轮当前索引，写系统时间并刷新界面。
// 名称：hourChangeSlot
// 地址：0x8694c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupTime::hourChangeSlot(int) */

void __thiscall SetupTime::hourChangeSlot(SetupTime *this,int param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x5c;
  local_1c = "src/extendedview/setuptime.cpp";
  local_18 = "void SetupTime::hourChangeSlot(int)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setuptime.cpp]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"hourChangeSlot");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_28);
  iVar2 = AbstractWheelWidget::currentIndex(*(AbstractWheelWidget **)(this + 0x2c));
  setSysTime(this,param_1,iVar2);
  refreshTime(this);
  return;
}
