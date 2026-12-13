// 功能：功能未能确认；可见对 ConfigWord::GetInstance、MCUCOMModule::mcucom_get_tireInfo 的调用。
// 名称：reinitTire
// 地址：0x10b180
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::reinitTire() */

void __thiscall BaseWidget::reinitTire(BaseWidget *this)

{
  int iVar1;
  uint uVar2;
  undefined1 *local_60 [3];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_54 [12];
  int local_48;
  int iStack_44;
  int local_40;
  int iStack_3c;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;

  if ((*(int *)(this + 0x80) == 0) ||
     (iVar1 = ConfigWord::GetInstance(), *(byte *)(iVar1 + 0xc) >> 6 != 1)) {
    iVar1 = ConfigWord::GetInstance();
    if (*(byte *)(iVar1 + 0xc) >> 6 == 2) {
      MCUCOMModule::mcucom_get_tireInfo();
      uVar2 = MCUCOMModule::mcucom_get_tire_fault_popup();
      bleDeviceIsLearn(this,local_30 != 0,local_2c != 0);
      FW_getBleTireFront(this,iStack_44,local_48,local_28,(uVar2 & 0xf) >> 3);
      RW_getBleTireRear(this,iStack_3c,local_40,local_24,((uVar2 & 0xffff) >> 8 & 0xf) >> 3);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((uint)local_60,(allocator *)0x2);
      *local_60[0] = (char)uVar2;
      local_60[0][1] = (char)((uVar2 & 0xffff) >> 8);
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                (avStack_54,(_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_60);
      update_tire_warn(this,avStack_54);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_54);
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_60);
    }
  }
  else {
    bleDeviceIsLearn(this,*(bool *)(*(int *)(this + 0x80) + 0x28),
                     *(bool *)(*(int *)(this + 0x80) + 0x3c));
    iVar1 = *(int *)(this + 0x80);
    FW_getBleTireFront(this,*(int *)(iVar1 + 0x18),*(int *)(iVar1 + 0x1c),*(int *)(iVar1 + 0x20),
                       *(int *)(iVar1 + 0x24));
    iVar1 = *(int *)(this + 0x80);
    RW_getBleTireRear(this,*(int *)(iVar1 + 0x2c),*(int *)(iVar1 + 0x30),*(int *)(iVar1 + 0x34),
                      *(int *)(iVar1 + 0x38));
    if (*(char *)(*(int *)(this + 0x80) + 0x29) != '\0') {
      FW_device_lose();
    }
    if (*(char *)(*(int *)(this + 0x80) + 0x3d) != '\0') {
      RW_device_lose();
    }
  }
  return;
}
