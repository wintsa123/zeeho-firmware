// 功能：上传日志文件：打开日志文件，循环读取文件块并累计偏移（每块后 nanosleep 100ms 重试），读到文件尾后关闭并调用 logctrl::removeLog 清理。
// 名称：uploadFile
// 地址：0x4ab64
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::uploadFile(apis::socket_l::CmdSocketClient*) */

void apis::socket_l::uploadFile(CmdSocketClient *param_1)

{
  long lVar1;
  __time_t _Var2;
  int iVar3;
  int *piVar4;
  QDebug *pQVar5;
  timespec tVar6;
  undefined8 uVar7;
  timespec tStack_af150;
  undefined4 uStack_af148;
  undefined4 uStack_af144;
  ifstream aiStack_af140 [4];
  int iStack_af13c;
  undefined8 uStack_af028;
  char *pcStack_af020;
  char *pcStack_af01c;
  char *pcStack_af018;

  std::ifstream::ifstream(aiStack_af140,&DAT_0017f264,0xc);
  uVar7 = std::__basic_file<char>::is_open();
  if ((int)uVar7 == 0) {
    uStack_af028 = 0x3e00000001;
    pcStack_af020 = "socket/cmdsocketclient.cpp";
    pcStack_af01c = "void apis::socket_l::uploadFile(apis::socket_l::CmdSocketClient*)";
    pcStack_af018 = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<((QDebug *)&tStack_af150,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[Error]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[CmdSocketClient]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"line:");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x3e);
    QDebug::operator<<(pQVar5,"can not open   -----------");
    QDebug::~QDebug((QDebug *)&tStack_af150);
  }
  else {
    std::istream::seekg(aiStack_af140,(int)((ulonglong)uVar7 >> 0x20),0,0,2);
    std::istream::tellg();
    pcStack_af020 = (char *)0x0;
    pcStack_af01c = (char *)0x0;
    uStack_af028 = 0;
    std::istream::seekg(aiStack_af140,0,0,0,0,0);
    tVar6.tv_sec = 0;
    tVar6.tv_nsec = 0;
LAB_0004abd2:
    std::istream::read((char *)aiStack_af140,(int)&uStack_af028);
    uVar7 = VectorShiftRight(CONCAT44(iStack_af13c,iStack_af13c),0x20);
    if (iStack_af13c != 0) {
      tVar6 = (timespec)VectorAdd(tVar6,uVar7,8);
      uStack_af148 = 0;
      uStack_af144 = 0;
      tStack_af150.tv_sec = tVar6.tv_sec;
      tStack_af150.tv_nsec = tVar6.tv_nsec;
      lVar1 = tStack_af150.tv_nsec;
      _Var2 = tStack_af150.tv_sec;
      tStack_af150 = tVar6;
      std::istream::seekg(aiStack_af140,0,_Var2,lVar1,0,0);
      tStack_af150.tv_sec = 0;
      tStack_af150.tv_nsec = 100000000;
      do {
        iVar3 = nanosleep(&tStack_af150,&tStack_af150);
        if (iVar3 != -1) break;
        piVar4 = __errno_location();
      } while (*piVar4 == 4);
      goto LAB_0004abd2;
    }
    std::ifstream::close();
    logctrl::removeLog();
  }
  std::ifstream::~ifstream(aiStack_af140);
  return;
}
