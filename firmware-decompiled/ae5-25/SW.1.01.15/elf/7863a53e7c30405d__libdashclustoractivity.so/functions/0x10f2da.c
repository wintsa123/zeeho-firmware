// 功能：功能未能确认；可见对 refreshCloseTimer、Api_BtPhone::minusCurrentVolume 的调用。
// 名称：button_fn_down
// 地址：0x10f2da
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FnClickDialog::button_fn_down() */

FnClickDialog __thiscall FnClickDialog::button_fn_down(FnClickDialog *this)

{
  char cVar1;
  int iVar2;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int local_1c;

  if (this[0x94] != (FnClickDialog)0x0) {
    refreshCloseTimer(this);
    iVar2 = *(int *)(this + 0x90);
    if (iVar2 == 1) {
      Api_BtPhone::minusCurrentVolume();
      iVar2 = *(int *)(this + 0x80);
      Api_BtPhone::getCurrentVolume();
      QProgressBar::setValue(iVar2);
    }
    else if (iVar2 == 2) {
      if (*(int *)(this + 0x18) != 0) {
        IpcModule::get_ipc_setItem2();
        if ((uStack_38._3_1_ < 6) && (MCUCOMModule::mcucom_get_vehicle_info1(), 1000 < local_1c)) {
          cVar1 = uStack_38._3_1_ + 1;
          if (uStack_38._3_1_ == 5) {
            cVar1 = '\0';
          }
          uStack_38 = CONCAT13(cVar1,(undefined3)uStack_38);
          IpcModule::ipc_set_setItem2
                    (*(undefined4 *)(this + 0x18),local_3c,uStack_38,uStack_34,local_30);
          changeHandlebar(this);
        }
      }
    }
    else if (iVar2 == 0) {
      changeAutoLight(this);
    }
  }
  return this[0x94];
}
