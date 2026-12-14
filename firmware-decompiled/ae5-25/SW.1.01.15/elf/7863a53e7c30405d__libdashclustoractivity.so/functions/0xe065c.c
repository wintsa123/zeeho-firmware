// 功能：KeyDelegate::slot_timeout_keyDoLong10s：下键（Do）长按 10 秒超时槽；打印 keylong10s 日志，置 this[0xbc]=1，停止计时器并发出 signal_10sClick(this,1)。
// 名称：slot_timeout_keyDoLong10s
// 地址：0xe065c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::slot_timeout_keyDoLong10s() */

void __thiscall KeyDelegate::slot_timeout_keyDoLong10s(KeyDelegate *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x93;
  local_1c = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
  local_18 = "void KeyDelegate::slot_timeout_keyDoLong10s()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_timeout_keyDoLong10s");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x93);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
  QDebug::operator<<(pQVar1,"keylong10s:");
  QDebug::~QDebug(aQStack_28);
  this[0xbc] = (KeyDelegate)0x1;
  QTimer::stop();
  signal_10sClick(this,1);
  return;
}
