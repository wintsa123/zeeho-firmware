// 功能：处理 MCUCOMModule 的 BytesBleSoundEffectOneFrameHandle 槽调用。
// 名称：slotBytesBleSoundEffectOneFrameHandle
// 地址：0x500dc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::slotBytesBleSoundEffectOneFrameHandle(int, std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
MCUCOMModule::slotBytesBleSoundEffectOneFrameHandle(MCUCOMModule *this,size_t param_1,int *param_3)

{
  ushort uVar1;
  QDebug *pQVar2;
  char *pcVar3;
  undefined4 uVar4;
  QString *pQVar5;
  uint uVar6;
  int iVar7;
  uint param2;
  QDebug aQStack_260 [4];
  QDebug aQStack_25c [52];
  undefined4 local_228;
  undefined4 uStack_224;
  char *local_220;
  char *local_21c;
  char *local_218;

  local_228 = 1;
  uStack_224 = 0x360;
  local_220 = "mcucommodule.cpp";
  local_21c =
  "void MCUCOMModule::slotBytesBleSoundEffectOneFrameHandle(int, std::vector<unsigned char>)";
  local_218 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_25c,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slotBytesBleSoundEffectOneFrameHandle ");
  QDebug::operator<<(pQVar2,param_1);
  QDebug::~QDebug(aQStack_25c);
  pcVar3 = (char *)*param_3;
  if (((*pcVar3 == -0x55) && (pcVar3[1] == -0x33)) && (pcVar3[2] == '\x13')) {
    *(undefined4 *)(this + 0x1014cc) = 0;
    *(undefined4 *)(this + 0x14c0) = 0;
    this[0x1014d1] = (MCUCOMModule)0x0;
    this[0x1014d2] = (MCUCOMModule)0x0;
    local_228 = 1;
    uStack_224 = 0x36a;
    local_220 = "mcucommodule.cpp";
    local_21c =
    "void MCUCOMModule::slotBytesBleSoundEffectOneFrameHandle(int, std::vector<unsigned char>)";
    local_218 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_25c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    QDebug::operator<<(pQVar2,"new data head start");
    QDebug::~QDebug(aQStack_25c);
    uVar1 = *(ushort *)(*param_3 + 3);
    local_228 = 1;
    uStack_224 = 0x36c;
    local_220 = "mcucommodule.cpp";
    local_21c =
    "void MCUCOMModule::slotBytesBleSoundEffectOneFrameHandle(int, std::vector<unsigned char>)";
    local_218 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_25c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"recv data datalen");
    QDebug::operator<<(pQVar2,(uint)uVar1);
    QDebug::~QDebug(aQStack_25c);
    uVar6 = *(uint *)(*param_3 + 5);
    uVar6 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 |
            uVar6 >> 0x18;
    local_228 = 1;
    uStack_224 = 0x36e;
    local_220 = "mcucommodule.cpp";
    local_21c =
    "void MCUCOMModule::slotBytesBleSoundEffectOneFrameHandle(int, std::vector<unsigned char>)";
    local_218 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_25c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"recv data filelen");
    QDebug::operator<<(pQVar2,uVar6);
    QDebug::~QDebug(aQStack_25c);
    param2 = (uint)(byte)(*(char *)(*param_3 + 9) + 100);
    sprintf((char *)aQStack_25c,"/media/flash/userdata/%04d.mp3",param2);
    local_228 = 1;
    uStack_224 = 0x371;
    local_220 = "mcucommodule.cpp";
    local_21c =
    "void MCUCOMModule::slotBytesBleSoundEffectOneFrameHandle(int, std::vector<unsigned char>)";
    local_218 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_260,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"recv data sound_idx");
    QDebug::operator<<(pQVar2,param2);
    QDebug::~QDebug(aQStack_260);
    *(uint *)(this + 0x14c8) = (uint)uVar1;
    QString::fromUtf8((QString *)&local_228,(char *)aQStack_25c,-1);
    uVar4 = *(undefined4 *)(this + 0x14ac);
    *(undefined4 *)(this + 0x14ac) = local_228;
    local_228 = uVar4;
    QString::~QString((QString *)&local_228);
    *(uint *)(this + 0x14b0) = uVar6;
    pQVar5 = (QString *)&local_228;
    for (iVar7 = 10; iVar7 < (int)param_1; iVar7 = iVar7 + 1) {
      *pQVar5 = *(QString *)(*param_3 + iVar7);
      pQVar5 = pQVar5 + 1;
    }
    memcpy(this + *(int *)(this + 0x1014cc) + 0x14cc,(QString *)&local_228,param_1 - 10);
    *(size_t *)(this + 0x1014cc) = param_1 + *(int *)(this + 0x1014cc) + -10;
    this[0x1014d0] = (MCUCOMModule)0x1;
    *(undefined4 *)(this + 0x14b8) = 0;
    *(undefined4 *)(this + 0x14c4) = 0;
    QTimer::start();
    MCUCOM_SIGNAL_UPDATE_SOUND_EFFECT(this,0);
    mcucom_set_system_send(this,4);
    QTimer::start();
  }
  else {
    uVar6 = *(uint *)(this + 0x1014cc);
    if (uVar6 < *(uint *)(this + 0x14c8)) {
      iVar7 = 0;
    }
    else {
      iVar7 = 0;
      if (pcVar3[param_1 - 1] == -0x31) {
        for (; iVar7 < (int)(param_1 - 2); iVar7 = iVar7 + 1) {
          ((QString *)&local_228)[iVar7] = *(QString *)(pcVar3 + iVar7);
        }
        memcpy(this + uVar6 + 0x14cc,(QString *)&local_228,param_1 - 2);
        *(size_t *)(this + 0x1014cc) = param_1 + *(int *)(this + 0x1014cc) + -2;
        return;
      }
    }
    for (; iVar7 < (int)param_1; iVar7 = iVar7 + 1) {
      ((QString *)&local_228)[iVar7] = *(QString *)(pcVar3 + iVar7);
    }
    memcpy(this + uVar6 + 0x14cc,(QString *)&local_228,param_1);
    *(size_t *)(this + 0x1014cc) = *(int *)(this + 0x1014cc) + param_1;
  }
  return;
}
