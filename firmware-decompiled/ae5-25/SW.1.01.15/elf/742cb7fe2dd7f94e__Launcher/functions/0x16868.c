// 功能：功能未能确认；可见对 QMessageLogger::QMessageLogger、QMessageLogger::debug 的调用。
// 名称：FUN_00016868
// 地址：0x16868
// 组件：Launcher
// 反编译器：Ghidra 12.2

char * FUN_00016868(int param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_24 [4];
  QMessageLogger aQStack_20 [20];
  int local_c;

  local_c = 0;
  while( true ) {
    if (10 < local_c) {
      QMessageLogger::QMessageLogger
                (aQStack_20,"init_sig.cpp",0x29,"const char* getSymbolName(int)");
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_24,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BACKTRACE]");
      QDebug::operator<<(pQVar1,"Signal name not found! Please check your code!\n");
      QDebug::~QDebug(aQStack_24);
      return "unknow";
    }
    if (param_1 == *(int *)(&DAT_00017b60 + local_c * 0xc)) break;
    local_c = local_c + 1;
  }
  return &UNK_00017b64 + local_c * 0xc;
}
