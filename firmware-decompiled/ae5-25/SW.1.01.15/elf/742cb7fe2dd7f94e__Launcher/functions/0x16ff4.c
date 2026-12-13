// 功能：初始化 sig。
// 名称：init_sig
// 地址：0x16ff4
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* init_sig() */

undefined4 init_sig(void)

{
  QDebug *pQVar1;
  int iVar2;
  _union_1051 local_b0 [33];
  undefined4 local_2c;
  QDebug aQStack_24 [4];
  QMessageLogger aQStack_20 [20];
  int local_c;

  memset(local_b0,0,0x8c);
  local_b0[0].sa_handler = FUN_00016940 + 1;
  local_2c = 4;
  QMessageLogger::QMessageLogger(aQStack_20,"init_sig.cpp",0x5d,"int init_sig()");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_24,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BACKTRACE]");
  QDebug::operator<<(pQVar1,"register init sigaction\n");
  QDebug::~QDebug(aQStack_24);
  local_c = 0;
  while( true ) {
    if (10 < local_c) {
      signal(0xd,(__sighandler_t)0x1);
      return 0;
    }
    iVar2 = sigaction(*(int *)(&DAT_00017b60 + local_c * 0xc),(sigaction *)local_b0,(sigaction *)0x0
                     );
    if (iVar2 < 0) break;
    local_c = local_c + 1;
  }
  perror(&UNK_00017b64 + local_c * 0xc);
  return 0;
}
