// 功能：btGetMusicPlayingtime，从模块播放时间结构更新总时长 this+0x4e0 与当前秒数 this+0x4e4（当前值钳制到总时长），调用 playingTimeUpdate 并打印进度日志。
// 名称：btGetMusicPlayingtime
// 地址：0x38648
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtPhone::btGetMusicPlayingtime() */

void __thiscall Api_BtPhone::btGetMusicPlayingtime(Api_BtPhone *this)

{
  QDebug *pQVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x6ca;
  local_24 = "dashclustor_btPhone/api_btphone.cpp";
  local_20 = "void Api_BtPhone::btGetMusicPlayingtime()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btGetMusicPlayingtime");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6ca);
  QDebug::operator<<(pQVar1,endl);
  QDebug::~QDebug(aQStack_30);
  puVar4 = *(uint **)(*(int *)(this + 0x4d0) + 0x80);
  local_2c = 1;
  uStack_28 = 0x6cd;
  local_24 = "dashclustor_btPhone/api_btphone.cpp";
  local_20 = "void Api_BtPhone::btGetMusicPlayingtime()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,puVar4[1]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"------");
  QDebug::operator<<(pQVar1,*(uint *)(this + 0x4e0));
  QDebug::~QDebug(aQStack_30);
  uVar3 = puVar4[1];
  if ((uVar3 - 1 < 0xfffffffd || uVar3 == 0xfffffffe) && (uVar3 != *(uint *)(this + 0x4e0))) {
    *(uint *)(this + 0x4e0) = uVar3;
  }
  uVar2 = extraout_r1;
  if (*puVar4 != 0) {
    if (puVar4[1] < *puVar4) {
      *puVar4 = puVar4[1];
    }
    uVar2 = (undefined4)((ulonglong)*(uint *)(this + 0x4e4) * 0x10624dd3 >> 0x20);
    if (*puVar4 / 1000 != *(uint *)(this + 0x4e4) / 1000) {
      *(uint *)(this + 0x4e4) = *puVar4;
    }
    if (*(int *)(this + 0x4e4) == -1) {
      *(undefined4 *)(this + 0x4e4) = 0;
    }
  }
  playingTimeUpdate(CONCAT44(uVar2,this),(ulonglong)*(uint *)(this + 0x4e4));
  local_2c = 1;
  uStack_28 = 0x6e0;
  local_24 = "dashclustor_btPhone/api_btphone.cpp";
  local_20 = "void Api_BtPhone::btGetMusicPlayingtime()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT] [apiBtphone]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"cur time:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(uint *)(this + 0x4e4));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"totalTime:");
  QDebug::operator<<(pQVar1,*(uint *)(this + 0x4e0));
  QDebug::~QDebug(aQStack_30);
  return;
}
