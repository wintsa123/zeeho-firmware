// 功能：功能未能确认；可见对 IpcModule::getInstance、IpcModule::get_ipc_setItem4 的调用。
// 名称：VHAL_CustomButtons
// 地址：0x144e98
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomButtons::VHAL_CustomButtons(QString, int) */

void __thiscall CustomButtons::VHAL_CustomButtons(CustomButtons *this,QString *param_2,char param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  char local_24;
  undefined3 uStack_23;

  iVar3 = IpcModule::getInstance();
  if (iVar3 == 0) {
    return;
  }
  IpcModule::get_ipc_setItem4();
  iVar4 = QString::operator==(param_2,&DAT_0019fb71);
  if (iVar4 == 0) {
    iVar4 = QString::operator==(param_2,&DAT_0019fb0f);
    if (iVar4 == 0) {
      iVar4 = QString::operator==(param_2,&DAT_0019fb1c);
      if (iVar4 == 0) {
        iVar4 = QString::operator==(param_2,&DAT_0019fb48);
        if (iVar4 == 0) {
          return;
        }
        _local_24 = CONCAT31(uStack_23,param_3);
        goto LAB_00144f0c;
      }
    }
    else {
      _local_24 = CONCAT31(uStack_23,param_3);
    }
    local_28 = CONCAT13(param_3,(undefined3)local_28);
  }
  else {
    if (param_3 == '\0') {
      QString::QString(aQStack_38,&DAT_0019fb1c);
      uVar1 = PROread_CustomFun(this,aQStack_38);
      QString::~QString(aQStack_38);
      QString::QString(aQStack_38,&DAT_0019fb48);
      uVar2 = PROread_CustomFun(this,aQStack_38);
      _local_24 = CONCAT31(uStack_23,uVar2);
      QString::~QString(aQStack_38);
    }
    else {
      QString::QString(aQStack_38,&DAT_0019fb0f);
      uVar1 = PROread_CustomFun(this,aQStack_38);
      QString::~QString(aQStack_38);
      _local_24 = CONCAT31(uStack_23,uVar1);
    }
    local_28 = CONCAT31(local_28._1_3_,param_3);
    local_28 = CONCAT13(uVar1,(undefined3)local_28);
  }
LAB_00144f0c:
  IpcModule::ipc_set_setItem4(iVar3,local_34,uStack_30,uStack_2c,local_28,(short)_local_24);
  return;
}
