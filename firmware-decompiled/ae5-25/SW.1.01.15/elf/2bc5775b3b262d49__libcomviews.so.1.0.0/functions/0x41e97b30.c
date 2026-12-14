// 功能：按键释放事件：电源键(0x1100261)走关机逻辑（ModuleManager 允许时执行 poweroff 命令），其余键转发 baseKeyEvent。
// 名称：keyReleaseEvent
// 地址：0x41e97b30
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41e97a26) */
/* BaseControl::keyReleaseEvent(QKeyEvent*) */

void __thiscall BaseControl::keyReleaseEvent(BaseControl *this,QKeyEvent *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_38 [4];
  int *apiStack_34 [2];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  if (*(int *)(param_1 + 0x18) != 0x1100261) {
    baseKeyEvent(this,*(int *)(param_1 + 0x18),false);
    return;
  }
  spappframework::ModuleManager::self();
  uStack_2c = 1;
  uStack_28 = 0xfe;
  pcStack_24 = "base/basecontrol.cpp";
  pcStack_20 = "void BaseControl::KeyPowerProcess(bool)";
  pcStack_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[basecontrol]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyPowerProcess");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"KeyPowerProcess");
  QDebug::operator<<(pQVar1,"Release");
  QDebug::~QDebug(aQStack_38);
  iVar2 = (**(code **)(*apiStack_34[0] + 0x40))();
  if (iVar2 == 0) {
    system("poweroff -d 3 -f");
  }
  else {
    uStack_2c = 1;
    uStack_28 = 0x104;
    pcStack_24 = "base/basecontrol.cpp";
    pcStack_20 = "void BaseControl::KeyPowerProcess(bool)";
    pcStack_1c = "default";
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
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)apiStack_34);
  return;
}
