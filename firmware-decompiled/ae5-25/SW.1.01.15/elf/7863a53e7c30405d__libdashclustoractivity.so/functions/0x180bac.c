// 功能：功能未能确认；可见对 Menu::signal_setMenu、Menu::signal_showEasyView 的调用。
// 名称：FUN_00180bac
// 地址：0x180bac
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00180bac(Menu *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  QString *this;
  QString *this_00;
  RefCount *local_2c;
  RefCount *local_28;
  undefined4 local_24;
  RefCount *local_20;
  undefined4 local_1c;

  if (param_2 != 0) {
    if (param_2 != 10) {
      return;
    }
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == Menu::signal_setMenu) && (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == Menu::signal_showEasyView) && (puVar3[1] == 0)) {
      *puVar2 = 1;
    }
    if (((code *)*puVar3 == Menu::signal_setSelectInfoOne) && (puVar3[1] == 0)) {
      *puVar2 = 2;
    }
    if (((code *)*puVar3 == Menu::signal_setSelectInfoTwo) && (puVar3[1] == 0)) {
      *puVar2 = 3;
    }
    if (((code *)*puVar3 == Menu::signal_RegisteDeviceSuccess) && (puVar3[1] == 0)) {
      *puVar2 = 4;
    }
    if (((code *)*puVar3 == Menu::signal_RegisteDeviceFailed) && (puVar3[1] == 0)) {
      *puVar2 = 5;
    }
    if (((code *)*puVar3 == Menu::signal_ChangeLanguage) && (puVar3[1] == 0)) {
      *puVar2 = 6;
    }
    if (((code *)*puVar3 == Menu::signal_Reset) && (puVar3[1] == 0)) {
      *puVar2 = 7;
    }
    if (((code *)*puVar3 == Menu::signal_TCButtonShort) && (puVar3[1] == 0)) {
      *puVar2 = 8;
    }
    if (((code *)*puVar3 == Menu::signal_TCButtonLong) && (puVar3[1] == 0)) {
      *puVar2 = 9;
    }
    if (((code *)*puVar3 == Menu::signal_clearSelect) && (puVar3[1] == 0)) {
      *puVar2 = 10;
    }
    if ((code *)*puVar3 != Menu::signal_enterMenu) {
      return;
    }
    if (puVar3[1] == 0) {
      *puVar2 = 0xb;
      return;
    }
    return;
  }
  switch(param_3) {
  case 0:
    Menu::signal_setMenu(param_1,*(uint *)param_4[1]);
    break;
  case 1:
    Menu::signal_showEasyView(param_1);
    break;
  case 2:
    Menu::signal_setSelectInfoOne(param_1,*(undefined4 *)param_4[1]);
    break;
  case 3:
    Menu::signal_setSelectInfoTwo(param_1,*(undefined4 *)param_4[1]);
    break;
  case 4:
    Menu::signal_RegisteDeviceSuccess(param_1);
    break;
  case 5:
    Menu::signal_RegisteDeviceFailed(param_1);
    break;
  case 6:
    Menu::signal_ChangeLanguage(param_1);
    break;
  case 7:
    Menu::signal_Reset(param_1);
    break;
  case 8:
    Menu::signal_TCButtonShort(param_1);
    break;
  case 9:
    Menu::signal_TCButtonLong(param_1);
    break;
  case 10:
    Menu::signal_clearSelect(param_1);
    break;
  case 0xb:
    Menu::signal_enterMenu(param_1);
    break;
  case 0xc:
    Menu::slot_keyUp(param_1);
    break;
  case 0xd:
    Menu::slot_keyDo(param_1);
    break;
  case 0xe:
    Menu::slot_keyEn(param_1);
    break;
  case 0xf:
    uVar1 = Menu::slot_keyRe(param_1);
    if ((undefined1 *)*param_4 != (undefined1 *)0x0) {
      *(undefined1 *)*param_4 = uVar1;
    }
    break;
  case 0x10:
    Menu::slot_keyLongUp(param_1);
    break;
  case 0x11:
    Menu::slot_keyLongDo(param_1);
    break;
  case 0x12:
    Menu::slot_keyLongEn(param_1);
    break;
  case 0x13:
    Menu::slot_keyLongRe(param_1);
    break;
  case 0x14:
    Menu::slot_keyLong((uint)param_1);
    break;
  case 0x15:
    Menu::slot_keyLong10s((uint)param_1);
    break;
  case 0x16:
    Menu::slot_keyPressUp(param_1);
    break;
  case 0x17:
    Menu::slot_keyReleaseUp(param_1);
    break;
  case 0x18:
    Menu::slot_keyPressDown(param_1);
    break;
  case 0x19:
    Menu::slot_keyReleaseDown(param_1);
    break;
  case 0x1a:
    Menu::slot_keyLeft(param_1);
    break;
  case 0x1b:
    Menu::slot_keyRight(param_1);
    break;
  case 0x1c:
    puVar2 = (undefined4 *)param_4[1];
    this_00 = (QString *)&local_20;
    local_28 = (RefCount *)*puVar2;
    QtPrivate::RefCount::ref(local_28);
    local_24 = puVar2[1];
    local_20 = (RefCount *)puVar2[2];
    QtPrivate::RefCount::ref(local_20);
    local_1c = puVar2[3];
    this = (QString *)&local_28;
    Menu::slot_Calling(param_1,this);
    goto LAB_00180dc0;
  case 0x1d:
    puVar2 = (undefined4 *)param_4[1];
    this_00 = (QString *)&local_28;
    local_2c = *(RefCount **)param_4[2];
    QtPrivate::RefCount::ref(local_2c);
    this = (QString *)&local_2c;
    local_28 = *(RefCount **)param_4[3];
    QtPrivate::RefCount::ref(local_28);
    Menu::slot_BtphoneCallcomming(param_1,*puVar2,*(undefined2 *)(puVar2 + 1),this,this_00);
    goto LAB_00180dc0;
  case 0x1e:
    puVar2 = (undefined4 *)param_4[1];
    this_00 = (QString *)&local_28;
    local_2c = *(RefCount **)param_4[2];
    QtPrivate::RefCount::ref(local_2c);
    this = (QString *)&local_2c;
    local_28 = *(RefCount **)param_4[3];
    QtPrivate::RefCount::ref(local_28);
    Menu::slot_BtphoneOutgoing(param_1,*puVar2,*(undefined2 *)(puVar2 + 1),this,this_00);
    goto LAB_00180dc0;
  case 0x1f:
    puVar2 = (undefined4 *)param_4[1];
    this_00 = (QString *)&local_28;
    local_2c = *(RefCount **)param_4[2];
    QtPrivate::RefCount::ref(local_2c);
    this = (QString *)&local_2c;
    local_28 = *(RefCount **)param_4[3];
    QtPrivate::RefCount::ref(local_28);
    Menu::slot_CallprogressNum(param_1,*puVar2,*(undefined2 *)(puVar2 + 1),this,this_00);
LAB_00180dc0:
    QString::~QString(this_00);
    QString::~QString(this);
    break;
  case 0x20:
    Menu::slot_setMenu((uint)param_1);
    break;
  case 0x21:
    Menu::slot_returnTimeOut(param_1);
    break;
  case 0x22:
    Menu::slot_MCUChangeLanguge(param_1,*(int *)param_4[1]);
  }
  return;
}
