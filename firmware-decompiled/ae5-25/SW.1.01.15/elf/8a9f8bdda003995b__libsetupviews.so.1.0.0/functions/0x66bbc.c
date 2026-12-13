// 功能：SetupControl：读取 SetupMenu。
// 名称：getSetupMenu
// 地址：0x66bbc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::getSetupMenu() */

SetupControl * __thiscall SetupControl::getSetupMenu(SetupControl *this)

{
  SetupMenu *pSVar1;
  undefined4 *puVar2;
  QDebug *pQVar3;
  char *pcVar4;
  int iVar5;
  QDebug aQStack_30 [4];
  SetupMenu *local_2c;
  undefined4 *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if ((SetupMenu *)gbSetupMenu == (SetupMenu *)0x0) {
    pSVar1 = operator_new(0x10);
    SetupMenu::SetupMenu(pSVar1);
    local_2c = pSVar1;
    puVar2 = operator_new(0x10);
    puVar2[3] = pSVar1;
    *puVar2 = 1;
    puVar2[1] = 1;
    puVar2[2] = QtSharedPointer::
                ExternalRefCountWithCustomDeleter<SetupMenu,QtSharedPointer::NormalDeleter>::deleter
    ;
    local_28 = gbSetupMenu._4_4_;
    pSVar1 = (SetupMenu *)gbSetupMenu;
    gbSetupMenu._0_4_ = local_2c;
    local_2c = pSVar1;
    gbSetupMenu._4_4_ = puVar2;
    QSharedPointer<SetupMenu>::~QSharedPointer((QSharedPointer<SetupMenu> *)&local_2c);
    loadDisableList(false);
    local_28 = (undefined4 *)0x151;
    local_2c = (SetupMenu *)0x1;
    local_24 = "src/setupcore/setupcontrol.cpp";
    local_20 = "static QSharedPointer<SetupMenu> SetupControl::getSetupMenu()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupcontrol.cpp]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"new setupmenu");
    if ((SetupMenu *)gbSetupMenu == (SetupMenu *)0x0) {
      iVar5 = -1;
    }
    else {
      iVar5 = 0;
    }
    if (iVar5 == 0) {
      pcVar4 = "true";
    }
    else {
      pcVar4 = "false";
    }
    QTextStream::operator<<(*(QTextStream **)pQVar3,pcVar4);
    QDebug::maybeSpace(pQVar3);
    QDebug::~QDebug(aQStack_30);
  }
  *(SetupMenu **)this = (SetupMenu *)gbSetupMenu;
  puVar2 = gbSetupMenu._4_4_;
  *(undefined4 **)(this + 4) = gbSetupMenu._4_4_;
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00065494(this + 4);
  }
  return this;
}
