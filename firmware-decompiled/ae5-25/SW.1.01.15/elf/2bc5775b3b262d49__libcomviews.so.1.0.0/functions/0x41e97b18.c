// 功能：BaseControl：处理按键按下事件。
// 名称：keyPressEvent
// 地址：0x41e97b18
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41e97a1c) */
/* WARNING: Removing unreachable block (ram,0x41e97a36) */
/* WARNING: Removing unreachable block (ram,0x41e97a4a) */
/* WARNING: Removing unreachable block (ram,0x41e97a40) */
/* BaseControl::keyPressEvent(QKeyEvent*) */

void __thiscall BaseControl::keyPressEvent(BaseControl *this,QKeyEvent *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_38 [4];
  QSharedPointer<spappframework::ModuleManager> aQStack_34 [8];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  if (*(int *)(param_1 + 0x18) == 0x1100261) {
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
    QDebug::operator<<(pQVar1,"Press");
    QDebug::~QDebug(aQStack_38);
    QSharedPointer<spappframework::ModuleManager>::~QSharedPointer(aQStack_34);
    return;
  }
  baseKeyEvent(this,*(int *)(param_1 + 0x18),true);
  return;
}
