// 功能：功能未能确认；可见对 fwrite、QMessageLogger::QMessageLogger 的调用。
// 名称：FUN_00016940
// 地址：0x16940
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00016940(int param_1,int param_2)

{
  QDebug *pQVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_1d0 [128];
  char local_150 [8];
  uint uStack_148;
  undefined4 local_144;
  undefined4 uStack_140;
  undefined4 local_13c;
  uint uStack_138;
  undefined4 local_134;
  uint uStack_130;
  undefined4 local_12c;
  uint uStack_128;
  undefined4 local_124;
  uint uStack_120;
  undefined4 local_11c;
  uint uStack_118;
  undefined1 uStack_114;
  uint uStack_113;
  QDebug aQStack_10c [4];
  QMessageLogger aQStack_108 [20];
  QDebug aQStack_f4 [4];
  QMessageLogger aQStack_f0 [20];
  QDebug aQStack_dc [4];
  QMessageLogger aQStack_d8 [20];
  QDebug aQStack_c4 [4];
  QMessageLogger aQStack_c0 [20];
  QDebug aQStack_ac [4];
  QMessageLogger aQStack_a8 [20];
  QDebug aQStack_94 [4];
  QMessageLogger aQStack_90 [20];
  QDebug aQStack_7c [4];
  QMessageLogger aQStack_78 [20];
  QDebug aQStack_64 [4];
  QMessageLogger aQStack_60 [20];
  QDebug aQStack_4c [4];
  QMessageLogger aQStack_48 [20];
  QDebug aQStack_34 [4];
  QMessageLogger aQStack_30 [20];
  void *local_1c;
  int local_18;
  int local_14;

  fwrite("[Launcher]: enter signal_segv\n",1,0x1e,_DAT_41e99294);
  local_150[0] = '\0';
  local_150[1] = '\0';
  local_150[2] = '\0';
  local_150[3] = '\0';
  uStack_148 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_144 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_140 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_150[4] = '\0';
  local_150[5] = '\0';
  local_150[6] = '\0';
  local_150[7] = '\0';
  local_13c = 0;
  local_134 = 0;
  local_12c = 0;
  local_124 = 0;
  local_11c = 0;
  uStack_118 = uStack_148 & 0xff;
  uStack_114 = 0;
  uStack_138 = uStack_148;
  uStack_130 = uStack_148;
  uStack_128 = uStack_148;
  uStack_120 = uStack_148;
  uStack_113 = uStack_148;
  memset(auStack_1d0,0,0x80);
  QMessageLogger::QMessageLogger
            (aQStack_108,"init_sig.cpp",0x39,"void signal_segv(int, siginfo_t*, void*)");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_10c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BACKTRACE]");
  QDebug::operator<<(pQVar1,"==== signal_segv ====");
  QDebug::~QDebug(aQStack_10c);
  QMessageLogger::QMessageLogger
            (aQStack_f0,"init_sig.cpp",0x3a,"void signal_segv(int, siginfo_t*, void*)");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_f4,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BACKTRACE]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"signum = ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"sig = ");
  pcVar2 = (char *)FUN_00016868(param_1);
  QDebug::operator<<(pQVar1,pcVar2);
  QDebug::~QDebug(aQStack_f4);
  QMessageLogger::QMessageLogger
            (aQStack_d8,"init_sig.cpp",0x3b,"void signal_segv(int, siginfo_t*, void*)");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_dc,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BACKTRACE]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"info.si_errno = ");
  QDebug::operator<<(pQVar1,*(int *)(param_2 + 4));
  QDebug::~QDebug(aQStack_dc);
  QMessageLogger::QMessageLogger
            (aQStack_c0,"init_sig.cpp",0x3c,"void signal_segv(int, siginfo_t*, void*)");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_c4,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BACKTRACE]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"info.si_code = ");
  QDebug::operator<<(pQVar1,*(int *)(param_2 + 8));
  QDebug::~QDebug(aQStack_c4);
  QMessageLogger::QMessageLogger
            (aQStack_a8,"init_sig.cpp",0x3d,"void signal_segv(int, siginfo_t*, void*)");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_ac,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BACKTRACE]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"info.si_addr = ");
  QDebug::operator<<(pQVar1,*(void **)(param_2 + 0xc));
  QDebug::~QDebug(aQStack_ac);
  iVar3 = prctl(0x10,local_150,0,0,0);
  if (iVar3 == 0) {
    uStack_113 = uStack_113 & 0xffffff;
  }
  else {
    builtin_strncpy(local_150,"<name un",8);
    uStack_148._0_1_ = 'k';
    uStack_148._1_1_ = 'n';
    uStack_148._2_1_ = 'o';
    uStack_148._3_1_ = 'w';
    local_144 = CONCAT13(local_144._3_1_,0x3e6e);
  }
  QMessageLogger::QMessageLogger
            (aQStack_90,"init_sig.cpp",0x46,"void signal_segv(int, siginfo_t*, void*)");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_94,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BACKTRACE]");
  QDebug::operator<<(pQVar1,"=========");
  QDebug::~QDebug(aQStack_94);
  QMessageLogger::QMessageLogger
            (aQStack_78,"init_sig.cpp",0x47,"void signal_segv(int, siginfo_t*, void*)");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_7c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BACKTRACE]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Thread Name: ");
  QDebug::operator<<(pQVar1,local_150);
  QDebug::~QDebug(aQStack_7c);
  local_18 = backtrace(auStack_1d0,0x20);
  local_1c = (void *)backtrace_symbols(auStack_1d0,local_18);
  if (local_1c != (void *)0x0) {
    QMessageLogger::QMessageLogger
              (aQStack_60,"init_sig.cpp",0x4b,"void signal_segv(int, siginfo_t*, void*)");
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_64,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BACKTRACE]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Back trace: depth =");
    QDebug::operator<<(pQVar1,local_18);
    QDebug::~QDebug(aQStack_64);
    for (local_14 = 0; local_14 < local_18; local_14 = local_14 + 1) {
      QMessageLogger::QMessageLogger
                (aQStack_48,"init_sig.cpp",0x4d,"void signal_segv(int, siginfo_t*, void*)");
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BACKTRACE]");
      QDebug::operator<<(pQVar1,*(char **)(local_14 * 4 + (int)local_1c));
      QDebug::~QDebug(aQStack_4c);
    }
    QMessageLogger::QMessageLogger
              (aQStack_30,"init_sig.cpp",0x4f,"void signal_segv(int, siginfo_t*, void*)");
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BACKTRACE]");
    QDebug::operator<<(pQVar1,"Back trace (END)");
    QDebug::~QDebug(aQStack_34);
    free(local_1c);
  }
  signal(param_1,(__sighandler_t)0x0);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}
