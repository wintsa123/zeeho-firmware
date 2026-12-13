// 功能：功能未能确认；可见对 app_get_profile_indicate_id、AT_INDICATE_STAT 的调用。
// 名称：app_update_profile_state
// 地址：0x389c0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void app_update_profile_state
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = app_get_profile_indicate_id();
  AT_INDICATE_STAT(uVar1,param_2,param_3,param_5);
  iVar2 = app_is_powered_on();
  if ((iVar2 != 0) && (theAPP[0x30] == '\0')) {
    if ((theAPP._12_2_ & 0x8079) == 0) {
      if ((theAPP._48_4_ & 0xff0000ff) != 0) {
        if (-1 < (int)((uint)(ushort)theAPP._12_2_ << 0x1e)) {
          return;
        }
        goto LAB_0002faa0;
      }
      iVar2 = MessageInQueue(3);
      if (((iVar2 == 0) && ((int)((uint)*(byte *)(theAPP._0_4_ + 0xb4) << 0x1e) < 0)) &&
         (-1 < (int)((uint)(ushort)theAPP._4_2_ << 0x1a))) {
        app_set_state(0x8002);
      }
    }
    else {
      app_reset_state(0x8002);
    }
    if ((int)((uint)(ushort)theAPP._12_2_ << 0x1e) < 0) {
LAB_0002faa0:
      app_reset_state(4);
      return;
    }
    if ((((theAPP._48_4_ & 0xff0000ff) == 0) && (iVar2 = MessageInQueue(3), iVar2 == 0)) &&
       (((int)((uint)*(byte *)(theAPP._0_4_ + 0xb4) << 0x1e) < 0 &&
        (-1 < (int)((uint)(ushort)theAPP._4_2_ << 0x1a))))) {
      app_set_state(4);
      return;
    }
  }
  return;
}
