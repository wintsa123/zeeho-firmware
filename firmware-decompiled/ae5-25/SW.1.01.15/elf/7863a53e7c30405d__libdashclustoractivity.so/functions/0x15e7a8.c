// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：clickDown
// 地址：0x15e7a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgradeBaseView::clickDown() */

bool __thiscall SystemUpgradeBaseView::clickDown(SystemUpgradeBaseView *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = *(int *)(this + 0x25c);
  if (iVar1 != 0) {
    local_24 = 1;
    uStack_20 = 0x34;
    local_1c = "../Menu/Upgrade/systemupgradebaseview.cpp";
    local_18 = "virtual bool SystemUpgradeBaseView::clickDown()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"SystemUpgradeBaseView");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"clickDown");
    QDebug::operator<<(pQVar2,0x34);
    QDebug::~QDebug(aQStack_28);
    (**(code **)(**(int **)(this + 0x25c) + 0xcc))(*(int **)(this + 0x25c),0);
  }
  return iVar1 != 0;
}
