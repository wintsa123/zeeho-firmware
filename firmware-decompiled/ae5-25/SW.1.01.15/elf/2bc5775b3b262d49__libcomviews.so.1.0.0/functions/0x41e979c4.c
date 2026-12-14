// 功能：电源键处理：日志区分 Press/Release；释放时询问 ModuleManager 是否允许关机，允许则执行 system("poweroff -d 3 -f")。
// 名称：KeyPowerProcess
// 地址：0x41e979c4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::KeyPowerProcess(bool) */

void __thiscall BaseControl::KeyPowerProcess(BaseControl *this,bool param_1)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  QDebug aQStack_38 [4];
  int *local_34 [2];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  spappframework::ModuleManager::self();
  local_2c = 1;
  uStack_28 = 0xfe;
  local_24 = "base/basecontrol.cpp";
  local_20 = "void BaseControl::KeyPowerProcess(bool)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyPowerProcess");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyPowerProcess");
  if (param_1) {
    pcVar3 = "Press";
  }
  else {
    pcVar3 = "Release";
  }
  QDebug::operator<<(pQVar1,pcVar3);
  QDebug::~QDebug(aQStack_38);
  if (!param_1) {
    iVar2 = (**(code **)(*local_34[0] + 0x40))();
    if (iVar2 == 0) {
      system("poweroff -d 3 -f");
    }
    else {
      local_2c = 1;
      uStack_28 = 0x104;
      local_24 = "base/basecontrol.cpp";
      local_20 = "void BaseControl::KeyPowerProcess(bool)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x104);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyPowerProcess");
      QDebug::operator<<(pQVar1,"ModuleManager poweroff failed");
      QDebug::~QDebug(aQStack_38);
    }
  }
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_34);
  return;
}
