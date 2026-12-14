// 功能：Music::PlayPrevSig：Api_BtPhone 实例存在时打印蓝牙地址 HEX 并调用 playPrevSig 下发上一曲控制。
// 名称：PlayPrevSig
// 地址：0x1206a0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::PlayPrevSig(_BTAddr&) */

void __thiscall Music::PlayPrevSig(Music *this,_BTAddr *param_1)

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
    uStack_30 = 199;
    local_2c = "../Menu/Music/Music.h";
    local_28 = "void Music::PlayPrevSig(BtAddr&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"Music");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"PlayPrevSig");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,199);
    QByteArray::QByteArray(aQStack_3c,param_1,6);
    QByteArray::toHex();
    QDebug::operator<<(pQVar2,aQStack_38);
    QByteArray::~QByteArray(aQStack_38);
    QByteArray::~QByteArray(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    Api_BtPhone::playPrevSig(iVar1,*(undefined4 *)param_1,*(undefined2 *)(param_1 + 4));
  }
  return;
}
