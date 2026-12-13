// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：slot_AddVolume
// 地址：0x4ce8c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::slot_AddVolume() */

void __thiscall DashTheme01::slot_AddVolume(DashTheme01 *this)

{
  QDebug *pQVar1;
  int iVar2;
  QLineF *pQVar3;
  uint in_fpscr;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  local_20 = 0x2e6;
  local_1c = "clusterview/cluster/DashTheme01.cpp";
  local_18 = "void DashTheme01::slot_AddVolume()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_AddVolume");
  QDebug::operator<<(pQVar1,0x2e6);
  QDebug::~QDebug(aQStack_28);
  if (this[0x220] == (DashTheme01)0x0) {
    Api_BtPhone::getInstance();
    Api_BtPhone::addCurrentVolume();
    iVar2 = Api_BtPhone::getCurrentVolume();
    if (iVar2 != -1) {
      pQVar3 = *(QLineF **)(this + 0x208);
      local_24 = 0x44740000;
      iVar2 = __aeabi_idiv(iVar2 * 0x8f,0xf);
      local_1c = (char *)0x44740000;
      local_18 = (char *)0x43ab0000;
      local_20 = VectorSignedToFloat(0x156 - iVar2,(byte)(in_fpscr >> 0x16) & 3);
      QGraphicsLineItem::setLine(pQVar3);
    }
  }
  else {
    QTimer::start(*(int *)(this + 0x214));
    this[0x220] = (DashTheme01)0x0;
    ShowVolume(this);
  }
  return;
}
