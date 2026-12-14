// 功能：FCW 配置超时回调：读取 setItem3 的 FCW 字节，调用 PROwrite_FCWvaildSta 将其持久化到 property，并打印该值。
// 名称：slot_FCWtimeout
// 地址：0x174550
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::slot_FCWtimeout() */

void __thiscall SetMessageBox::slot_FCWtimeout(SetMessageBox *this)

{
  QDebug *this_00;
  QDebug aQStack_3c [12];
  byte local_30;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  IpcModule::get_ipc_setItem3();
  PROwrite_FCWvaildSta(this,(uint)local_30);
  local_24 = 1;
  uStack_20 = 0x4f;
  local_1c = "../Menu/DataExchagne/SetMessageBox.cpp";
  local_18 = "void SetMessageBox::slot_FCWtimeout()";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_3c,"slot_FCWtimeout");
  QDebug::operator<<(this_00,(uint)local_30);
  QDebug::~QDebug(aQStack_3c);
  return;
}
