// 功能：SetMessageBox::LinkageSet 联动入口：按车型配置字节 +0xb 区分版本，取 setItem4 状态后对座椅坐垫/边缘感应等键弹出对应关闭确认框，再根据 ConfigWord+0x12 与 setItem2/setItem3/TC/FCW 状态弹出 ACC 开启或关闭提示框。
// 名称：LinkageSet
// 地址：0x17464c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SetMessageBox::LinkageSet(QString, int, QObject*) */

int __thiscall
SetMessageBox::LinkageSet(SetMessageBox *this,QString *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  QString *this_00;
  QString *this_01;
  uint uVar2;
  uint uVar3;
  int local_bc;
  code *local_64;
  uint uStack_60;
  code *local_5c;
  uint uStack_58;
  code *local_54;
  uint local_50;
  code *local_4c [4];
  QString aQStack_3c [8];
  char local_34;
  char local_33;
  char local_2b;

  uVar2 = (uint)(byte)CustomFunction::GetInstance(QObject*)::theme;
  DataMemoryBarrier(0x1b);
  if ((((byte)CustomFunction::GetInstance(QObject*)::theme & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&CustomFunction::GetInstance(QObject*)::theme), iVar1 != 0)) {
    CustomFunction::CustomFunction
              ((CustomFunction *)CustomFunction::GetInstance(QObject*)::theme,(QObject *)(uVar2 & 1)
              );
    __cxa_guard_release(&CustomFunction::GetInstance(QObject*)::theme);
    __aeabi_atexit(CustomFunction::GetInstance(QObject*)::theme,CustomFunction::~CustomFunction,
                   &DAT_02135d08);
  }
  QString::QString((QString *)local_4c,"persist.sys.versionmotor");
  QString::QString(aQStack_3c,"SW.1.02.21");
  local_bc = CustomFunction::checkNewVersionShow
                       ((CustomFunction *)CustomFunction::GetInstance(QObject*)::theme,
                        (QString *)local_4c,aQStack_3c);
  QString::~QString(aQStack_3c);
  QString::~QString((QString *)local_4c);
  iVar1 = ConfigWord::GetInstance();
  if ((*(byte *)(iVar1 + 0xb) & 0x1f) >> 3 == 2) {
    IpcModule::get_ipc_setItem4();
    iVar1 = QString::operator==(param_2,&DAT_0019ee5c);
    if ((iVar1 == 0) || (param_3 != 0)) {
      iVar1 = QString::operator==(param_2,&DAT_0019ee69);
      if ((iVar1 != 0) && ((param_3 == 0 && (local_2b != '\0')))) {
        QCoreApplication::translate((char *)&local_54,"TrMenu",&DAT_001a79da,0);
        local_4c[0] = local_54;
        local_54 = (code *)&QArrayData::shared_null;
        PopMessage(this,param_4,(QString *)local_4c,CloseEdgeSEnsingLong,0);
        goto LAB_001749a4;
      }
    }
    else {
      if (local_bc != 0) {
        QCoreApplication::translate((char *)&local_54,"TrMenu",&DAT_001a7958,0);
        local_4c[0] = local_54;
        local_54 = (code *)&QArrayData::shared_null;
        PopMessage(this,param_4,(QString *)local_4c,CloseSeatCushionSensingShort,0);
        goto LAB_001749a4;
      }
      if (local_2b != '\0') {
        QCoreApplication::translate((char *)&local_54,"TrMenu",&DAT_001a79da,0);
        local_4c[0] = local_54;
        local_54 = (code *)&QArrayData::shared_null;
        PopMessage(this,param_4,(QString *)local_4c,CloseSeatCushionSensingLong,0);
        goto LAB_001748ac;
      }
    }
LAB_00174768:
    local_bc = 1;
  }
  else {
    IpcModule::get_ipc_setItem4();
    iVar1 = QString::operator==(param_2,&DAT_0019ee5c);
    if ((iVar1 == 0) || (param_3 != 0)) {
      iVar1 = QString::operator==(param_2,&DAT_0019ee69);
      if ((iVar1 == 0) || ((param_3 != 0 || (local_2b == '\0')))) goto LAB_00174768;
      QCoreApplication::translate((char *)&local_54,"TrMenu",&DAT_001a78dd,0);
      local_4c[0] = local_54;
      local_54 = (code *)&QArrayData::shared_null;
      PopMessage(this,param_4,(QString *)local_4c,CloseEdgeSEnsingLong,0);
    }
    else {
      if (local_bc == 0) {
        if (local_2b == '\0') goto LAB_00174768;
        QCoreApplication::translate((char *)&local_54,"TrMenu",&DAT_001a78dd,0);
        local_4c[0] = local_54;
        local_54 = (code *)&QArrayData::shared_null;
        PopMessage(this,param_4,(QString *)local_4c,CloseSeatCushionSensingLong,0);
LAB_001748ac:
        QString::~QString((QString *)local_4c);
        QString::~QString((QString *)&local_54);
        goto LAB_001748b8;
      }
      QCoreApplication::translate((char *)&local_54,"TrMenu",&DAT_001a7958,0);
      local_4c[0] = local_54;
      local_54 = (code *)&QArrayData::shared_null;
      PopMessage(this,param_4,(QString *)local_4c,CloseSeatCushionSensingShort,0);
    }
LAB_001749a4:
    QString::~QString((QString *)local_4c);
    QString::~QString((QString *)&local_54);
    local_bc = 0;
  }
LAB_001748b8:
  iVar1 = ConfigWord::GetInstance();
  if (-1 < (int)((uint)*(byte *)(iVar1 + 0x12) << 0x1d)) {
    return local_bc;
  }
  IpcModule::get_ipc_setItem2();
  this_01 = (QString *)&local_54;
  uVar3 = (uint)local_4c[0] >> 8 & 0xff;
  IpcModule::get_ipc_setItem3();
  MCUCOMModule::mcucom_get_pilotlight_and_pop();
  uVar2 = local_50 >> 4;
  iVar1 = QString::operator==(param_2,&DAT_0019f075);
  if ((((iVar1 == 0) && (iVar1 = QString::operator==(param_2,"eTCS"), iVar1 == 0)) &&
      (iVar1 = QString::operator==(param_2,"FCW"), iVar1 == 0)) ||
     ((param_3 != 0 || (2 < (uVar2 & 0xf) - 3)))) {
    iVar1 = QString::operator==(param_2,&DAT_0019f075);
    if (((iVar1 != 0) ||
        ((iVar1 = QString::operator==(param_2,"eTCS"), iVar1 != 0 ||
         (iVar1 = QString::operator==(param_2,"FCW"), iVar1 != 0)))) &&
       (-1 < *(int *)(*(int *)(this + 0x14) + 8))) {
      return 0;
    }
    iVar1 = QString::operator==(param_2,&DAT_0019f075);
    if ((iVar1 != 0) && (param_3 == 1)) {
      if (local_34 == '\0') {
        if (uVar3 == 0) {
          QCoreApplication::translate((char *)&local_5c,"TrMenu",&DAT_001a7a3d,0);
          local_54 = local_5c;
          local_5c = (code *)&QArrayData::shared_null;
          PopMessage(this,param_4,this_01,ALL_OpenACCmode,0);
        }
        else {
          QCoreApplication::translate((char *)&local_5c,"TrMenu",&DAT_001a7a5e,0);
          local_54 = local_5c;
          local_5c = (code *)&QArrayData::shared_null;
          PopMessage(this,param_4,this_01,FCW_OpenACCmode,0);
        }
      }
      else {
        if (uVar3 != 0) {
          return local_bc;
        }
        QCoreApplication::translate((char *)&local_5c,"TrMenu",&DAT_001a7a7a,0);
        local_54 = local_5c;
        local_5c = (code *)&QArrayData::shared_null;
        local_64 = TC_OpenACCmode;
        uStack_60 = uVar3;
        PopMessage(this,param_4,this_01,TC_OpenACCmode,0);
      }
      this_00 = (QString *)&local_5c;
      QString::~QString(this_01);
      goto LAB_00174ac4;
    }
    iVar1 = QString::operator==(param_2,"eTCS");
    if ((iVar1 == 0) || (param_3 != 0)) {
      iVar1 = QString::operator==(param_2,"FCW");
      if (iVar1 == 0) {
        return local_bc;
      }
      if (param_3 != 0) {
        return local_bc;
      }
      if (local_33 != '\x01') {
        return local_bc;
      }
      this_00 = (QString *)&local_64;
      QCoreApplication::translate((char *)this_00,"TrMenu",&DAT_001a7ab8,0);
      local_5c = local_64;
      local_64 = (code *)&QArrayData::shared_null;
      this_01 = (QString *)&local_5c;
      local_54 = FCW_CloseACCmode;
      local_50 = param_3;
      PopMessage(this,param_4,this_01,FCW_CloseACCmode,0);
    }
    else {
      if (local_33 != '\x01') {
        return local_bc;
      }
      this_00 = (QString *)&local_64;
      QCoreApplication::translate((char *)this_00,"TrMenu",&DAT_001a7a95,0);
      local_54 = local_64;
      local_64 = (code *)&QArrayData::shared_null;
      local_5c = TC_CloseACCmode;
      uStack_58 = param_3;
      PopMessage(this,param_4,this_01,TC_CloseACCmode,0);
    }
  }
  else {
    this_00 = (QString *)&local_5c;
    QCoreApplication::translate((char *)this_00,"TrMenu",&DAT_001a7a21,0);
    local_54 = local_5c;
    local_5c = (code *)&QArrayData::shared_null;
    PopMessage(this,param_4,&local_54,NULL_Option,0);
  }
  QString::~QString(this_01);
LAB_00174ac4:
  QString::~QString(this_00);
  return 0;
}
