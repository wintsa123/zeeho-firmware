// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __libc_current_sigrtmax、FUN_0001b100、rtk_vendor_cmd_to_fw、update_profile_state，使用字符串 "polling timeout"，根据条件分支处理。
// 名称：FUN_0001bcbc
// 地址：0x1bcbc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void FUN_0001bcbc(int param_1)

{
  int iVar1;
  undefined1 local_14 [8];

  iVar1 = __libc_current_sigrtmax();
  if (param_1 == iVar1 + -8) {
    FUN_0001b100("polling timeout");
    if (rtk_prof[0xbb] != '\0') {
      local_14[0] = 0x23;
      rtk_vendor_cmd_to_fw(0xfc8f,1,local_14,0);
      return;
    }
  }
  else {
    iVar1 = __libc_current_sigrtmax();
    if (param_1 == iVar1 + -5) {
      FUN_0001b100("count a2dp packet timeout, a2dp_packet_count = %d",rtk_prof._156_4_);
      if ((rtk_prof._156_4_ == 0) && ((int)((uint)rtk_prof[0xad] << 0x1d) < 0)) {
        FUN_0001b100("timeout_handler: a2dp busy->idle!");
        update_profile_state(2,0);
        if ((char)rtk_prof[0xad] < '\0') {
          FUN_0001b100("timeout_handler: sink busy->idle!");
          update_profile_state(7,0);
        }
      }
      rtk_prof._156_4_ = 0;
      return;
    }
    iVar1 = __libc_current_sigrtmax();
    if (param_1 == iVar1 + -7) {
      FUN_0001b100("count hogp packet timeout, hogp_packet_count = %d",rtk_prof._164_4_);
      if ((rtk_prof._164_4_ == 0) && ((int)((uint)rtk_prof[0xad] << 0x1a) < 0)) {
        FUN_0001b100("timeout_handler: hogp busy->idle!");
        update_profile_state(5,0);
      }
      rtk_prof._164_4_ = 0;
      FUN_0001b100("count hogp packet timeout, voice_packet_count = %d",rtk_prof._168_4_);
      if (rtk_prof._168_4_ == 0) {
        if ((int)((uint)rtk_prof[0xad] << 0x19) < 0) {
          FUN_0001b100("timeout_handler: voice busy->idle!");
          update_profile_state(6,0);
        }
      }
      rtk_prof._168_4_ = 0;
      return;
    }
    iVar1 = __libc_current_sigrtmax();
    if (param_1 == iVar1 + -6) {
      FUN_0001b100("count pan packet timeout, pan_packet_count = %d",rtk_prof._160_4_);
      if ((uint)rtk_prof._160_4_ < 5) {
        if ((int)((uint)rtk_prof[0xad] << 0x1c) < 0) {
          FUN_0001b100("timeout_handler: pan busy->idle!");
          update_profile_state(3,0);
        }
      }
      else if (-1 < (int)((uint)rtk_prof[0xad] << 0x1c)) {
        FUN_0001b100("timeout_handler: pan idle->busy!");
        update_profile_state(3,1);
      }
      rtk_prof._160_4_ = 0;
    }
  }
  return;
}
