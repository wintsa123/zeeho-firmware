// 功能：KeyDelegate::slot_timeout_keyReLong：返回键（Re）长按 3 秒超时槽；打印 keylong03s 日志，置 this[0xbc]=1，停止计时器并发出 signal_3sClick(this,2)。
// 名称：slot_timeout_keyReLong
// 地址：0xe04b8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* KeyDelegate::slot_timeout_keyReLong() */

void __thiscall KeyDelegate::slot_timeout_keyReLong(KeyDelegate *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x79;
  local_1c = "dashclustorview/app_ipc/src/password_vertify/keydelegate.cpp";
  local_18 = "void KeyDelegate::slot_timeout_keyReLong()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"slot_timeout_keyReLong");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x79);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyDelegate");
  QDebug::operator<<(pQVar1,"keylong03s:");
  QDebug::~QDebug(aQStack_28);
  this[0xbc] = (KeyDelegate)0x1;
  QTimer::stop();
  signal_3sClick(this,2);
  return;
}
