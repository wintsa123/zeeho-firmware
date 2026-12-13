// 功能：功能未能确认；可见对 mcucom_set_system_send、ManualupdateCustomizeSoundEffectsProcess 的调用。
// 名称：SplitSignalChunkSoundEffectHandleData
// 地址：0x50480
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::SplitSignalChunkSoundEffectHandleData(char*) */

void __thiscall
MCUCOMModule::SplitSignalChunkSoundEffectHandleData(MCUCOMModule *this,char *param_1)

{
  MCUCOMModule MVar1;
  QDebug *pQVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  MCUCOMModule *pMVar6;
  size_t __n;
  MCUCOMModule *pMVar7;
  MCUCOMModule *pMVar8;
  uint uVar9;
  QDebug aQStack_100040 [4];
  undefined4 uStack_10003c;
  undefined4 uStack_100038;
  char *pcStack_100034;
  char *pcStack_100030;
  char *pcStack_10002c;
  char acStack_100028 [4];
  char acStack_100024 [1048576];

  memset(acStack_100028 + 4,0,0xffffc);
  uVar9 = *(uint *)(this + 0x14b0);
  for (uVar3 = 0; uVar3 != uVar9; uVar3 = uVar3 + 1) {
    acStack_100028[uVar3] = param_1[uVar3];
  }
  pMVar6 = this + 0x1014cc;
  pMVar8 = this + 0x1014d0;
  iVar4 = 0;
LAB_000504d0:
  if (iVar4 == 0) {
    *(undefined4 *)(this + 0x14c0) = 0;
    *(undefined4 *)pMVar6 = 0;
    *(undefined2 *)pMVar8 = 1;
    *(undefined4 *)(this + 0x14b8) = 0;
    *(undefined4 *)(this + 0x14c4) = 0;
    mcucom_set_system_send(this,4);
    do {
      if (3 < *(int *)(this + 0x14b8)) goto LAB_00050580;
      ManualupdateCustomizeSoundEffectsProcess(this);
      usleep(100000);
    } while (*(int *)(this + 0x14b8) != 8);
    uStack_10003c = 1;
    uStack_100038 = 0x502;
    pcStack_100034 = "mcucommodule.cpp";
    pcStack_100030 = "void MCUCOMModule::SplitSignalChunkSoundEffectHandleData(char*)";
    pcStack_10002c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_100040,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"this file_name:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(this + 0x14ac));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update error");
    QDebug::operator<<(pQVar2,(bool)*pMVar8);
    QDebug::~QDebug(aQStack_100040);
  }
LAB_00050580:
  iVar5 = iVar4 + 1;
  uVar3 = iVar4 * 500 + 500;
  if (uVar9 < uVar3) {
    __n = uVar9 + iVar4 * -500;
  }
  else {
    __n = uVar3 + iVar4 * -500;
  }
  memcpy(this + *(int *)pMVar6 + 0x14cc,acStack_100028 + iVar4 * 500,__n);
  *(size_t *)pMVar6 = *(int *)pMVar6 + __n;
  do {
    if (*pMVar8 == (MCUCOMModule)0x0) goto LAB_000505be;
    if (((*(int *)(this + 0x14b8) == 5) && (*(int *)pMVar6 == *(int *)(this + 0x14c0))) &&
       (*(int *)pMVar6 != *(int *)(this + 0x14b0))) {
      uStack_10003c = 1;
      uStack_100038 = 0x51c;
      pcStack_100034 = "mcucommodule.cpp";
      pcStack_100030 = "void MCUCOMModule::SplitSignalChunkSoundEffectHandleData(char*)";
      pcStack_10002c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_100040,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      QDebug::operator<<(pQVar2,"break while updating != false");
      QDebug::~QDebug(aQStack_100040);
      goto LAB_00050666;
    }
    ManualupdateCustomizeSoundEffectsProcess(this);
    pMVar7 = this + 0x1014d2;
    if (*(int *)(this + 0x14b8) == 5) {
      *pMVar7 = (MCUCOMModule)0x0;
    }
    else {
      MVar1 = *pMVar7;
      *pMVar7 = (MCUCOMModule)((char)MVar1 + 1U);
      if (10 < (byte)((char)MVar1 + 1U)) break;
    }
    usleep(20000);
  } while( true );
  uStack_10003c = 1;
  uStack_100038 = 0x525;
  pcStack_100034 = "mcucommodule.cpp";
  pcStack_100030 = "void MCUCOMModule::SplitSignalChunkSoundEffectHandleData(char*)";
  pcStack_10002c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_100040,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"this file_name:");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(this + 0x14ac));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"sound chip return error numbers:");
  QDebug::operator<<(pQVar2,(uint)(byte)*pMVar7);
  QDebug::~QDebug(aQStack_100040);
  *pMVar7 = (MCUCOMModule)0x0;
LAB_00050666:
  if (*pMVar8 == (MCUCOMModule)0x0) {
LAB_000505be:
    uStack_10003c = 1;
    uStack_100038 = 0x531;
    pcStack_100034 = "mcucommodule.cpp";
    pcStack_100030 = "void MCUCOMModule::SplitSignalChunkSoundEffectHandleData(char*)";
    pcStack_10002c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_100040,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"this file_name:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)(this + 0x14ac));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2," update error and try numbers:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(uint)(byte)this[0x1014d2]);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"updating");
    QDebug::operator<<(pQVar2,(bool)this[0x1014d0]);
    QDebug::~QDebug(aQStack_100040);
    return;
  }
  iVar4 = iVar5;
  if ((int)((uVar9 + 500) / 500) <= iVar5) {
    return;
  }
  goto LAB_000504d0;
}
