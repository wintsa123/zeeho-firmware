// 功能：功能未能确认；可见对 AudioControl::getInstance、QMessageLogger::debug 的调用。
// 名称：playfestivalegglocalsoundeffectfile
// 地址：0x5c134
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::playfestivalegglocalsoundeffectfile(QString) */

void __thiscall
MCUCOMModule::playfestivalegglocalsoundeffectfile(MCUCOMModule *this,QString *param_2)

{
  QDebug *pQVar1;
  char *local_d0;
  __pid_t local_b8 [3];
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined2 uStack_90;
  undefined2 uStack_8e;
  undefined2 uStack_8c;
  undefined4 uStack_8a;
  __pid_t local_84 [2];
  char *local_7c;
  char *local_78;
  char *local_74;

  AudioControl::getInstance();
  local_84[0] = 1;
  if (this[0x101554] == (MCUCOMModule)0x0) {
    local_84[1] = 0x1bbe;
    local_7c = "mcucommodule.cpp";
    local_78 = "void MCUCOMModule::playfestivalegglocalsoundeffectfile(QString)";
    local_74 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_b8,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,"will play festival egg local sound effect file........");
    QDebug::operator<<(pQVar1,param_2);
    QDebug::~QDebug((QDebug *)local_b8);
    local_84[0] = fork();
    *(__pid_t *)(this + 0x101558) = local_84[0];
    if (local_84[0] == 0) {
      local_b8[2] = *(__pid_t *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_b8[1] = 0;
      local_94 = 0;
      uStack_90 = (undefined2)local_b8[2];
      local_a4 = 0;
      uStack_8e = 0;
      uStack_8c = 0;
      local_9c = 0;
      local_b8[0] = local_84[0];
      uStack_a0 = local_b8[2];
      uStack_98 = local_b8[2];
      uStack_8a = local_b8[2];
      memset(local_84 + 1,0,0x60);
      strcpy((char *)local_b8,"FILE_AUDIO_Track");
      QString::toStdString_abi_cxx11_();
      strcpy((char *)local_84,local_d0);
      std::__cxx11::string::_M_dispose();
      execl("/usr/local/bin/audioplayer","/usr/local/bin/audioplayer",(QDebug *)local_b8,local_84,0)
      ;
    }
    if (*(int *)(this + 0x101558) == -1) {
      local_84[0] = 1;
      local_84[1] = 0x1bc9;
      local_7c = "mcucommodule.cpp";
      local_78 = "void MCUCOMModule::playfestivalegglocalsoundeffectfile(QString)";
      local_74 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_b8,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
      QDebug::operator<<(pQVar1,
                         "can\'t fork process to execute play festival egg local sound effect file\n"
                        );
      QDebug::~QDebug((QDebug *)local_b8);
      set_bt_audio_track();
      return;
    }
    this[0x101554] = (MCUCOMModule)0x1;
    local_84[0] = 1;
    local_84[1] = 0x1bcd;
    local_7c = "mcucommodule.cpp";
    local_78 = "void MCUCOMModule::playfestivalegglocalsoundeffectfile(QString)";
    local_74 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_b8,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,"end play festival egg local sound effect file egg");
    QDebug::operator<<(pQVar1,*(int *)(this + 0x101558));
  }
  else {
    local_84[1] = 0x1bbb;
    local_7c = "mcucommodule.cpp";
    local_78 = "void MCUCOMModule::playfestivalegglocalsoundeffectfile(QString)";
    local_74 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_b8,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,"playing festival egg local sound effect file........");
    QDebug::operator<<(pQVar1,(bool)this[0x101554]);
  }
  QDebug::~QDebug((QDebug *)local_b8);
  return;
}
