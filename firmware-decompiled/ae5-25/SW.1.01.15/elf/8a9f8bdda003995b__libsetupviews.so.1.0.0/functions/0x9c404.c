// 功能：功能未能确认；可见对 QAbstractButton::isChecked、setStereoState 的调用。
// 名称：stereoChange
// 地址：0x9c404
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::stereoChange() */

void __thiscall SetupBongiovi::stereoChange(SetupBongiovi *this)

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
  setStereoState(this,bVar1);
  exeStereoSetting(this,bVar1);
  local_24 = 1;
  uStack_20 = 0x330;
  local_1c = "src/extendedview/setupaudioset.cpp";
  local_18 = "void SetupBongiovi::stereoChange()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Setup Audio]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"stereoChange");
  QDebug::operator<<(pQVar2,bVar1);
  QDebug::~QDebug(aQStack_28);
  return;
}
