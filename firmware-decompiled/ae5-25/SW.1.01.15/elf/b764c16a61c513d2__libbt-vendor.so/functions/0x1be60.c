// 功能：功能未能确认；可见对 update_profile_state 的调用。
// 名称：rtk_add_le_data_count
// 地址：0x1be60
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void rtk_add_le_data_count(int param_1)

{
  undefined4 uVar1;

  FUN_0001b100("rtk_add_le_data_count, data_type is %x",param_1);
  if (param_1 - 1U < 2) {
    rtk_prof._164_4_ = rtk_prof._164_4_ + 1;
    if (-1 < (int)((uint)rtk_prof[0xad] << 0x1a)) {
      FUN_0001b100("hogp idle->busy");
      uVar1 = 5;
      goto LAB_000158e0;
    }
  }
  else if ((param_1 == 3) &&
          (rtk_prof._168_4_ = rtk_prof._168_4_ + 1, -1 < (int)((uint)rtk_prof[0xad] << 0x19))) {
    FUN_0001b100("voice idle->busy");
    uVar1 = 6;
LAB_000158e0:
    update_profile_state(uVar1,1);
    return;
  }
  return;
}
