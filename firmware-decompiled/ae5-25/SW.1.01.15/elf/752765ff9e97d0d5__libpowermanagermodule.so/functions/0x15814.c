// 功能：PowerManagerModule::doneWelcomeTask 槽：打印任务日志，当前状态 this+0x4c==2 时调用 shutDown(this)。
// 名称：doneWelcomeTask
// 地址：0x15814
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::doneWelcomeTask() */

void __thiscall PowerManagerModule::doneWelcomeTask(PowerManagerModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x151;
  local_1c = "powermanagermodule.cpp";
  local_18 = "void PowerManagerModule::doneWelcomeTask()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"doneWelcomeTask");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x151);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(this + 0x4c) == 2) {
    shutDown(this);
  }
  return;
}
