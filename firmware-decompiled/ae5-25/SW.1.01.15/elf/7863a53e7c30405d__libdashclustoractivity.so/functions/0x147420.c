// 功能：功能未能确认；可见对 QTimer::stop、MCUCOMModule::getInstance 的调用。
// 名称：slots_FestivalEggsDelete
// 地址：0x147420
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomFunction::slots_FestivalEggsDelete() */

void CustomFunction::slots_FestivalEggsDelete(void)

{
  ushort uVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  QTimer::stop();
  uVar1 = MCUCOMModule::getInstance();
  MCUCOMModule::mcucom_set_system_send(uVar1);
  local_1c = 1;
  uStack_18 = 0x16f;
  local_14 = "../Menu/MenuSet/SystemSet/CustomFunction.cpp";
  local_10 = "void CustomFunction::slots_FestivalEggsDelete()";
  local_c = "default";
  QMessageLogger::debug();
  QDebug::operator<<(aQStack_20,"slots_FestivalEggsDelete");
  QDebug::~QDebug(aQStack_20);
  return;
}
