// 功能：功能未能确认；可见对 Api_BtPhone::getInstance、QMessageLogger::debug 的调用。
// 名称：PlayPauseSig
// 地址：0x11f368
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::PlayPauseSig(_BTAddr&) */

void __thiscall Music::PlayPauseSig(Music *this,_BTAddr *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_40 [4];
  QByteArray aQStack_3c [4];
  QByteArray aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = Api_BtPhone::getInstance();
  if (iVar1 != 0) {
    local_34 = 1;
    uStack_30 = 0xb9;
    local_2c = "../Menu/Music/Music.h";
    local_28 = "void Music::PlayPauseSig(BtAddr&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"Music");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"PlayPauseSig");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xb9);
    QByteArray::QByteArray(aQStack_3c,param_1,6);
    QByteArray::toHex();
    QDebug::operator<<(pQVar2,aQStack_38);
    QByteArray::~QByteArray(aQStack_38);
    QByteArray::~QByteArray(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    Api_BtPhone::playPauseSig(iVar1,*(undefined4 *)param_1,*(undefined2 *)(param_1 + 4));
  }
  return;
}
