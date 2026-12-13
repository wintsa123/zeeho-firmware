// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：exeFadeBalanceSetting
// 地址：0x79c88
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupEqView::exeFadeBalanceSetting(int, int) */

void __thiscall SetupEqView::exeFadeBalanceSetting(SetupEqView *this,int param_1,int param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x23b;
  local_24 = "src/extendedview/setupeq.cpp";
  local_20 = "void SetupEqView::exeFadeBalanceSetting(int, int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"exeFadeBalanceSetting");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"fade:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"balance:");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_30);
  iVar2 = AudioControl::getInstance();
  AudioControl::setFadeBalance(iVar2,param_1);
  saveFadeBalanceSetting(this,param_1,param_2);
  return;
}
