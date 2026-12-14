// 功能：Music::GetMusicInitState：从 Api_BtPhone 实例拷贝 BtMusicInfo（0x40c 字节）与 BtPlaybackTime（+0x49c/+0x4a0 字段）到输出参数并日志打印标题/艺人；按蓝牙电话状态码 7→1、6/8→2、其他→3 返回。
// 名称：GetMusicInitState
// 地址：0x11ffa4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::GetMusicInitState(BtMusicInfo&, BtPlaybackTime&) */

undefined4 __thiscall
Music::GetMusicInitState(Music *this,BtMusicInfo *param_1,BtPlaybackTime *param_2)

{
  int iVar1;
  int iVar2;
  QDebug *pQVar3;
  undefined4 uVar4;
  QDebug aQStack_40 [4];
  QString aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar1 = Api_BtPhone::getInstance();
  if (iVar1 != 0) {
    iVar2 = Api_BtPhone::getBtPhoneState();
    local_34 = 1;
    uStack_30 = 0xec;
    local_2c = "../Menu/Music/Music.h";
    local_28 = "int Music::GetMusicInitState(BtMusicInfo&, BtPlaybackTime&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"Music");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"GetMusicInitState");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0xec);
    QDebug::operator<<(pQVar3,iVar2);
    QDebug::~QDebug(aQStack_38);
    memcpy(param_1,(void *)(iVar1 + 0x90),0x40c);
    uVar4 = *(undefined4 *)(iVar1 + 0x4a0);
    local_34 = 1;
    uStack_30 = 0xef;
    *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0x49c);
    *(undefined4 *)(param_2 + 4) = uVar4;
    local_2c = "../Menu/Music/Music.h";
    local_28 = "int Music::GetMusicInitState(BtMusicInfo&, BtPlaybackTime&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"Music");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"GetMusicInitState");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0xef);
    QString::fromLocal8Bit(aQStack_3c,(char *)(iVar1 + 0x9c),-1);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_3c);
    QString::fromLocal8Bit((QString *)aQStack_38,(char *)(iVar1 + 0x19c),-1);
    QDebug::operator<<(pQVar3,(QString *)aQStack_38);
    QString::~QString((QString *)aQStack_38);
    QString::~QString(aQStack_3c);
    QDebug::~QDebug(aQStack_40);
    if (iVar2 == 7) {
      return 1;
    }
    if ((iVar2 == 8) || (iVar2 == 6)) {
      return 2;
    }
  }
  return 3;
}
