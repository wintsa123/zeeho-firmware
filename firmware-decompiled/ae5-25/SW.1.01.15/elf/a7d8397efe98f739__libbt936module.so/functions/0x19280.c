// 功能：功能未能确认；可见对 vsnprintf、QMessageLogger::debug 的调用。
// 名称：sent_command
// 地址：0x19280
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* BT936Module::sent_command(char const*, ...) */

void BT936Module::sent_command(char *param_1,...)

{
  int iVar1;
  QDebug *pQVar2;
  char *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  QDebug aQStack_238 [4];
  undefined4 local_234;
  undefined4 local_230;
  char *local_22c;
  char *local_228;
  char *local_224;
  char acStack_220 [516];
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = in_r2;
  uStack_4 = in_r3;
  iVar1 = vsnprintf(acStack_220,0x200,in_r1,&uStack_8);
  acStack_220[iVar1] = '\0';
  if (*(int *)(param_1 + 0x1c) != 0) {
    local_234 = 1;
    local_230 = 0x1a4;
    local_22c = "bt936module.cpp";
    local_228 = "void BT936Module::sent_command(const char*, ...)";
    local_224 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_238,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BT936Module]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1a4);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"---sent_command---");
    QDebug::operator<<(pQVar2,acStack_220);
    QDebug::~QDebug(aQStack_238);
    BT936Control::sendATCommand(*(char **)(param_1 + 0x1c));
  }
  return;
}
