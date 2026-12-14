// 功能：Music::PlayStartSig：Api_BtPhone 单例存在时打印蓝牙地址并调用 playStartSig 下发播放控制。
// 名称：PlayStartSig
// 地址：0x11f42c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::PlayStartSig(_BTAddr&) */

void __thiscall Music::PlayStartSig(Music *this,_BTAddr *param_1)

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
    uStack_30 = 0xc0;
    local_2c = "../Menu/Music/Music.h";
    local_28 = "void Music::PlayStartSig(BtAddr&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_40,"Music");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"PlayStartSig");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xc0);
    QByteArray::QByteArray(aQStack_3c,param_1,6);
    QByteArray::toHex();
    QDebug::operator<<(pQVar2,aQStack_38);
    QByteArray::~QByteArray(aQStack_38);
    QByteArray::~QByteArray(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    Api_BtPhone::playStartSig(iVar1,*(undefined4 *)param_1,*(undefined2 *)(param_1 + 4));
  }
  return;
}
