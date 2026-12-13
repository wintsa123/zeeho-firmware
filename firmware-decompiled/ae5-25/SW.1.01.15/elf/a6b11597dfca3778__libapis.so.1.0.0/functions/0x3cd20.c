// 功能：DisplayControl：判断是否为 SecondDisplayDisable。
// 名称：isSecondDisplayDisable
// 地址：0x3cd20
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::isSecondDisplayDisable() */

undefined4 __thiscall DisplayControl::isSecondDisplayDisable(DisplayControl *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  int local_2c;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_2c = 0;
  iVar1 = (**(code **)(**(int **)(*(int *)(this + 8) + 8) + 0xf4))
                    (*(int **)(*(int *)(this + 8) + 8),1,&local_2c);
  if (iVar1 == 0) {
    uVar3 = 0;
    if (local_2c != 0) {
      local_24 = 1;
      uStack_20 = 0x40f;
      local_1c = "dispctrl/displaycontrol.cpp";
      local_18 = "bool DisplayControl::isSecondDisplayDisable()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
      QDebug::operator<<(pQVar2,"Main Display is disable");
      QDebug::~QDebug(aQStack_28);
      uVar3 = 1;
    }
  }
  else {
    local_24 = 1;
    uStack_20 = 0x413;
    local_1c = "dispctrl/displaycontrol.cpp";
    local_18 = "bool DisplayControl::isSecondDisplayDisable()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[DisplayControl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x413);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"isSecondDisplayDisable");
    QDebug::operator<<(pQVar2,iVar1);
    QDebug::~QDebug(aQStack_28);
    uVar3 = 0;
  }
  return uVar3;
}
