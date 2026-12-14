// 功能：PowerManagerModule::defaultStateExit 状态退出处理：打印日志并把上一状态字段 this+0x48 清 0。
// 名称：defaultStateExit
// 地址：0x16020
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::defaultStateExit() */

void __thiscall PowerManagerModule::defaultStateExit(PowerManagerModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x1e5;
  local_1c = "powermanagermodule.cpp";
  local_18 = "void PowerManagerModule::defaultStateExit()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  QDebug::operator<<(pQVar1,"---defaultStateExit---");
  QDebug::~QDebug(aQStack_28);
  *(undefined4 *)(this + 0x48) = 0;
  return;
}
