// 功能：轮询本地播放器进程，按退出结果清除播放标志并处理蓝牙音轨，等待计数超过 20 时进入超时处理。
// 名称：checklocalaudioplayerpidstatus
// 地址：0x5c548
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::checklocalaudioplayerpidstatus() */

void __thiscall MCUCOMModule::checklocalaudioplayerpidstatus(MCUCOMModule *this)

{
  __pid_t _Var1;
  QDebug *pQVar2;
  int iVar3;
  int local_3c;
  QDebug aQStack_38 [4];
  char local_34 [8];
  char *pcStack_2c;
  char *local_28;
  char *local_24;

  if (this[0x101554] != (MCUCOMModule)0x0) {
    local_3c = 0;
    _Var1 = waitpid(*(__pid_t *)(this + 0x101558),&local_3c,1);
    if (_Var1 == 0) {
      local_34[0] = '\x01';
      local_34[1] = '\0';
      local_34[2] = '\0';
      local_34[3] = '\0';
      local_34[4] = -0x17;
      local_34[5] = '\x1b';
      local_34[6] = '\0';
      local_34[7] = '\0';
      pcStack_2c = "mcucommodule.cpp";
      local_28 = "void MCUCOMModule::checklocalaudioplayerpidstatus()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      QDebug::operator<<(pQVar2,"sound player running");
      QDebug::~QDebug(aQStack_38);
    }
    else {
      local_34[0] = '\x01';
      local_34[1] = '\0';
      local_34[2] = '\0';
      local_34[3] = '\0';
      if (*(int *)(this + 0x101558) == _Var1) {
        local_34[4] = -0x15;
        local_34[5] = '\x1b';
        local_34[6] = '\0';
        local_34[7] = '\0';
        pcStack_2c = "mcucommodule.cpp";
        local_28 = "void MCUCOMModule::checklocalaudioplayerpidstatus()";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
        QDebug::operator<<(pQVar2,"sound player pid quit");
        QDebug::~QDebug(aQStack_38);
        this[0x101554] = (MCUCOMModule)0x0;
        *(undefined4 *)(this + 0x10155c) = 0;
      }
      else {
        local_34[4] = -0x10;
        local_34[5] = '\x1b';
        local_34[6] = '\0';
        local_34[7] = '\0';
        pcStack_2c = "mcucommodule.cpp";
        local_28 = "void MCUCOMModule::checklocalaudioplayerpidstatus()";
        local_24 = "default";
        QMessageLogger::debug();
        pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
        pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
        QDebug::operator<<(pQVar2,"soundplayerPid error");
        QDebug::~QDebug(aQStack_38);
        this[0x101554] = (MCUCOMModule)0x0;
      }
      set_bt_audio_track();
    }
    iVar3 = *(int *)(this + 0x10155c);
    *(int *)(this + 0x10155c) = iVar3 + 1;
    // 这里只确定等待次数阈值，实际等待时长取决于外层轮询频率。
    if (0x14 < iVar3 + 1) {
      local_34[0] = '\x01';
      local_34[1] = '\0';
      local_34[2] = '\0';
      local_34[3] = '\0';
      local_34[4] = -10;
      local_34[5] = '\x1b';
      local_34[6] = '\0';
      local_34[7] = '\0';
      pcStack_2c = "mcucommodule.cpp";
      local_28 = "void MCUCOMModule::checklocalaudioplayerpidstatus()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
      pQVar2 = (QDebug *)
               QDebug::operator<<(pQVar2,"sound player running timeout,kill the soundplayerPid");
      QDebug::operator<<(pQVar2,*(int *)(this + 0x101558));
      QDebug::~QDebug(aQStack_38);
      pcStack_2c = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_28 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_24 = *(char **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_34[4] = '\0';
      local_34[5] = '\0';
      local_34[6] = '\0';
      local_34[7] = '\0';
      local_34[0] = '\0';
      local_34[1] = '\0';
      local_34[2] = '\0';
      local_34[3] = '\0';
      sprintf(local_34,"kill -9 %d",*(int *)(this + 0x101558));
      system(local_34);
      set_bt_audio_track();
      *(undefined4 *)(this + 0x10155c) = 0;
      this[0x101554] = (MCUCOMModule)0x0;
    }
  }
  return;
}
