// 功能：platformtheme：发送 EggsMessageCenter。
// 名称：sendEggsMessageCenter
// 地址：0xcde50
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* platformtheme::sendEggsMessageCenter(int, QString) */

void __thiscall
platformtheme::sendEggsMessageCenter(platformtheme *this,undefined4 param_1,QString *param_3)

{
  BaseDialog *pBVar1;
  RefCount *local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38;
  undefined4 local_34;
  undefined2 local_30;
  RefCount *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined4 local_18;
  undefined2 local_14;

  pBVar1 = *(BaseDialog **)(*(int *)(*(int *)(this + 4) + 8) + 0x48);
  local_48 = (RefCount *)&QArrayData::shared_null;
  local_34 = 0;
  local_30 = 0x100;
  local_3c = param_1;
  QString::operator=((QString *)&local_48,param_3);
  if (pBVar1 != (BaseDialog *)0x0) {
    local_2c = local_48;
    QtPrivate::RefCount::ref(local_48);
    local_28 = local_44;
    local_24 = local_40;
    local_20 = local_3c;
    local_1c = local_38;
    local_18 = local_34;
    local_14 = local_30;
    BaseDialog::send_MessageCenter(pBVar1,(QString *)&local_2c);
    QString::~QString((QString *)&local_2c);
  }
  QString::~QString((QString *)&local_48);
  return;
}
