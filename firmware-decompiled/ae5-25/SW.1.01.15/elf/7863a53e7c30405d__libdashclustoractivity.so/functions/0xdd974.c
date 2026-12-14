// 功能：StateStop::ReadErrorTime(bool)：读 persist.settings.pswd.errortime；值为 fail 时若 param_1 为真则取当前时间秒数写回并返回，否为则返回 -1；否则把字符串转 longlong 返回。
// 名称：ReadErrorTime
// 地址：0xdd974
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* StateStop::ReadErrorTime(bool) */

undefined8 StateStop::ReadErrorTime(bool param_1)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined8 uVar3;
  QDebug aQStack_b0 [4];
  undefined4 local_ac;
  undefined4 uStack_a8;
  char *local_a4;
  char *local_a0;
  char *local_9c;
  char local_98 [132];

  local_98[0] = '\0';
  local_98[1] = '\0';
  local_98[2] = '\0';
  local_98[3] = '\0';
  memset(local_98 + 4,0,0x7c);
  property_get("persist.settings.pswd.errortime",local_98,&DAT_001885aa);
  iVar1 = strcmp(local_98,"fail");
  if (iVar1 == 0) {
    local_ac = 1;
    uStack_a8 = 1000;
    local_a4 = "dashclustorview/app_ipc/src/password_vertify/passwordul.cpp";
    local_a0 = "static qint64 StateStop::ReadErrorTime(bool)";
    local_9c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_b0,"StateStop");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get_property");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"persist.settings.pswd.errortime");
    QDebug::operator<<(pQVar2,"fail");
    QDebug::~QDebug(aQStack_b0);
    if (param_1) {
      QDateTime::currentDateTime();
      uVar3 = QDateTime::toMSecsSinceEpoch();
      uVar3 = __aeabi_ldivmod((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),1000,0);
      QDateTime::~QDateTime((QDateTime *)&local_ac);
      WriteErrorTime((StateStop *)uVar3,CONCAT44(extraout_r3,extraout_r2));
    }
    else {
      uVar3 = 0xffffffffffffffff;
    }
  }
  else {
    strlen(local_98);
    QString::fromLocal8Bit_helper((char *)&local_ac,(int)local_98);
    uVar3 = QString::toLongLong((bool *)&local_ac,0);
    QString::~QString((QString *)&local_ac);
  }
  return uVar3;
}
