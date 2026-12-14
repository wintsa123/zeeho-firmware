// 功能：主题1数据更新：写入温度单位、里程单位及日期时间/胎压刷新标志，按需刷新日期时间，并根据蓝牙或 MCU 轮胎来源刷新胎压。
// 名称：slots_theme1_data
// 地址：0x75de2
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_theme1_data(_tStrInfo_SetIt1) */

void BaseWidget::slots_theme1_data(BaseWidget *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [4];
  int local_3c;
  int local_34;

  uVar2 = param_3 >> 8 & 0xff;
  *(uint *)(param_1 + 0x114) = param_3 & 0xff;
  uVar3 = param_3 >> 0x10 & 0xff;
  read_temp_info((int)param_1);
  *(uint *)(param_1 + 0x11c) = param_2 >> 0x18;
  read_km_mile_info((int)param_1);
  if (*(uint *)(param_1 + 0x118) != uVar2) {
    *(uint *)(param_1 + 0x118) = uVar2;
    std::vector<unsigned_char,std::allocator<unsigned_char>>::vector(avStack_40,param_1 + 0x108);
    update_dateTime(param_1,avStack_40);
    std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
              ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)avStack_40);
  }
  if (*(uint *)(param_1 + 0x128) == uVar3) {
    return;
  }
  *(uint *)(param_1 + 0x128) = uVar3;
  if ((*(int *)(param_1 + 0x80) == 0) ||
     (iVar1 = ConfigWord::GetInstance(), *(byte *)(iVar1 + 0xc) >> 6 != 1)) {
    if (*(int *)(param_1 + 0x54) == 0) {
      return;
    }
    iVar1 = ConfigWord::GetInstance();
    if (*(byte *)(iVar1 + 0xc) >> 6 != 2) {
      return;
    }
    MCUCOMModule::mcucom_get_tireInfo();
    refreshBleTirePressure(param_1,local_3c,true);
    MCUCOMModule::mcucom_get_tireInfo();
  }
  else {
    refreshBleTirePressure(param_1,*(int *)(*(int *)(param_1 + 0x80) + 0x18),true);
    local_34 = *(int *)(*(int *)(param_1 + 0x80) + 0x2c);
  }
  refreshBleTirePressure(param_1,local_34,false);
  return;
}
