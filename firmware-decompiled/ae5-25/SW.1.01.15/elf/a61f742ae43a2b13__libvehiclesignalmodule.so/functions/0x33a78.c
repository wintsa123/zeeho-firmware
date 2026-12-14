// 功能：日志上传线程主体：上报进度 0，读取 persist.sys.ihuid 与 persist.sys.vin，tar 打包后按日期与 VIN 拼接对象键，ihuid/vin 为 "no" 时仅打印日志，否则按 this[8] 分派 aliyunUpload（国内）或 awsUpload（海外），最后清理日志文件。
// 名称：run
// 地址：0x33a78
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::run() */

void __thiscall logctrl::run(logctrl *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug *pQVar3;
  string *psVar4;
  undefined1 *local_230 [2];
  undefined1 auStack_228 [16];
  char *local_218 [6];
  char acStack_200 [24];
  string asStack_1e8 [24];
  string asStack_1d0 [24];
  string asStack_1b8 [24];
  string asStack_1a0 [24];
  QDateTime aQStack_188 [24];
  QString aQStack_170 [24];
  QDebug aQStack_158 [24];
  int local_140 [2];
  char *local_138;
  char *local_134;
  char *local_130;
  char local_128 [128];
  char local_a8 [4];
  undefined4 uStack_a4;
  char *local_a0;
  char *local_9c;
  char *local_98;

  uploadProgerss(this,0);
  local_128[0] = '\0';
  local_128[1] = '\0';
  local_128[2] = '\0';
  local_128[3] = '\0';
  memset(local_128 + 4,0,0x7c);
  property_get("persist.sys.ihuid",local_128,&DAT_000417df);
  tarLog();
  iVar1 = strcmp(local_128,"no");
  if (iVar1 == 0) {
    local_a8[0] = '\x01';
    local_a8[1] = '\0';
    local_a8[2] = '\0';
    local_a8[3] = '\0';
    uStack_a4 = 0x142;
    local_a0 = "logctrl/logctrl.cpp";
    local_9c = "virtual void logctrl::run()";
    local_98 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_140,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[logctrl]");
    QDebug::operator<<(pQVar2,"no ihuid");
    pQVar2 = (QDebug *)local_140;
  }
  else {
    local_a8[0] = '\0';
    local_a8[1] = '\0';
    local_a8[2] = '\0';
    local_a8[3] = '\0';
    memset(&uStack_a4,0,0x7c);
    property_get("persist.sys.vin",local_a8,&DAT_000417df);
    pQVar2 = aQStack_158;
    iVar1 = strcmp(local_a8,"no");
    if (iVar1 != 0) {
      QDateTime::currentDateTime();
      QString::QString(aQStack_170,"yyyyMMdd");
      QDateTime::toString((QString *)pQVar2);
      QString::toUtf8_helper((QString *)local_140);
      iVar1 = *(int *)(local_140[0] + 0xc) + local_140[0];
      local_230[0] = auStack_228;
      std::__cxx11::string::_M_construct<char_const*>
                (local_230,iVar1,*(int *)(local_140[0] + 4) + iVar1,0);
      QByteArray::~QByteArray((QByteArray *)local_140);
      QString::~QString((QString *)pQVar2);
      QString::~QString(aQStack_170);
      QDateTime::~QDateTime(aQStack_188);
      FUN_000314d8(acStack_200,local_a8);
      psVar4 = (string *)std::__cxx11::string::append(acStack_200);
      std::__cxx11::string::string(asStack_1e8,psVar4);
      psVar4 = (string *)std::__cxx11::string::append((char *)asStack_1e8);
      std::__cxx11::string::string(asStack_1d0,psVar4);
      psVar4 = (string *)std::__cxx11::string::append((char *)asStack_1d0);
      std::__cxx11::string::string(asStack_1b8,psVar4);
      psVar4 = (string *)std::__cxx11::string::append(asStack_1b8);
      std::__cxx11::string::string(asStack_1a0,psVar4);
      psVar4 = (string *)std::__cxx11::string::append((char *)asStack_1a0);
      std::__cxx11::string::string((string *)aQStack_188,psVar4);
      psVar4 = (string *)std::__cxx11::string::append((char *)aQStack_188);
      std::__cxx11::string::string((string *)aQStack_170,psVar4);
      psVar4 = (string *)std::__cxx11::string::append((char *)aQStack_170);
      std::__cxx11::string::string((string *)pQVar2,psVar4);
      psVar4 = (string *)std::__cxx11::string::append((char *)pQVar2);
      std::__cxx11::string::string((string *)local_140,psVar4);
      psVar4 = (string *)std::__cxx11::string::append((char *)local_140);
      std::__cxx11::string::string((string *)local_218,psVar4);
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      if (this[8] == (logctrl)0x0) {
        aliyunUpload(this,local_218[0]);
      }
      else {
        awsUpload(this,local_218[0]);
      }
      removeLog();
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
      return;
    }
    local_140[0] = 1;
    local_140[1] = 0x149;
    local_138 = "logctrl/logctrl.cpp";
    local_134 = "virtual void logctrl::run()";
    local_130 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar2,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[logctrl]");
    QDebug::operator<<(pQVar3,"no vin");
  }
  QDebug::~QDebug(pQVar2);
  return;
}
