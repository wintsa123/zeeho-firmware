// 功能：DisplayControlPrivate：设置 SecondDisplayVideoBlack。
// 名称：setSecondDisplayVideoBlack
// 地址：0x3b3bc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::setSecondDisplayVideoBlack() */

void __thiscall DisplayControlPrivate::setSecondDisplayVideoBlack(DisplayControlPrivate *this)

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
  uStack_20 = 0xef;
  local_1c = "dispctrl/displaycontrol.cpp";
  local_18 = "void DisplayControlPrivate::setSecondDisplayVideoBlack()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
  QDebug::operator<<(pQVar1,"setSecondDisplayVideoBlack");
  QDebug::~QDebug(aQStack_28);
  iVar2 = (**(code **)(**(int **)(this + 8) + 0x6c))(*(int **)(this + 8),1);
  if (iVar2 != 0) {
    local_24 = 1;
    uStack_20 = 0xf3;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "void DisplayControlPrivate::setSecondDisplayVideoBlack()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[DisplayControl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Error");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setSecondDisplayVideoBlack");
    QDebug::operator<<(pQVar1,iVar2);
    QDebug::~QDebug(aQStack_28);
  }
  return;
}
