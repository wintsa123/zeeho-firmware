// 功能：CallInfo::slot_btphone_telphone_connect：仅把 QByteArray 参数转 HEX 并输出调试日志（telphone_connect），无其它逻辑。
// 名称：slot_btphone_telphone_connect
// 地址：0x124e34
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CallInfo::slot_btphone_telphone_connect(QByteArray) */

void CallInfo::slot_btphone_telphone_connect(void)

{
  QDebug *pQVar1;
  QDebug aQStack_34 [4];
  QByteArray aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xf9;
  local_24 = "../Menu/Dialog/CallInfo.cpp";
  local_20 = "void CallInfo::slot_btphone_telphone_connect(QByteArray)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_34,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CallInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"telphone_connect");
  QByteArray::toHex();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_30);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btphone_telphone_connect");
  QDebug::operator<<(pQVar1,0xf9);
  QByteArray::~QByteArray(aQStack_30);
  QDebug::~QDebug(aQStack_34);
  return;
}
