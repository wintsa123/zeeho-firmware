// 功能：SetupBongiovi::dspStateChange：DPS 复选框状态变化时同步界面状态（非用户触发）并执行 DPS 开关设置。
// 名称：dspStateChange
// 地址：0x9c370
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::dspStateChange() */

void __thiscall SetupBongiovi::dspStateChange(SetupBongiovi *this)

{
  bool bVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  bVar1 = (bool)QAbstractButton::isChecked();
  setDpsState(this,bVar1,false);
  exeDpsSetting(this,bVar1);
  local_24 = 1;
  uStack_20 = 0x327;
  local_1c = "src/extendedview/setupaudioset.cpp";
  local_18 = "void SetupBongiovi::dspStateChange()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Setup Audio]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"dspStateChange");
  QDebug::operator<<(pQVar2,bVar1);
  QDebug::~QDebug(aQStack_28);
  return;
}
