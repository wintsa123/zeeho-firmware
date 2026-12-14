// 功能：按位掩码清除 APP 状态：逐位执行停止看门狗、断开/通知消息、HAL_BTCHIP_Enable 及关闭可发现/可连接/查询/LE 广播/LE 扫描控制并上报状态变化。
// 名称：app_reset_state
// 地址：0x388a8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void app_reset_state(uint param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = (uint)(ushort)theAPP._4_2_;
  iVar2 = app_is_profile_enabled(2);
  if (iVar2 == 0) {
    param_1 = param_1 & 0xfffb;
  }
  uVar4 = param_1 & uVar5;
  if (uVar4 != 0) {
    if ((int)(uVar4 << 0x1f) < 0) {
      theAPP._4_2_ = 0;
      theAPP[0x30] = 0;
      app_stop_watchdog();
      if (theAPP._64_4_ == 1) {
        theAPP._64_4_ = 0;
        theAPP[0x44] = 0;
        MessageSendLater(2,0,200);
      }
      else if ((int)((uint)*(byte *)(theAPP._0_4_ + 0xb4) << 0x1f) < 0) {
        *(byte *)(theAPP._0_4_ + 0xb4) = *(byte *)(theAPP._0_4_ + 0xb4) & 0xfe;
        MessageSendLater(0xd,0,0);
      }
      HAL_BTCHIP_Enable();
      cVar1 = theAPP[0x31];
      theAPP[0x31] = '\0';
      bw_debug(0,"bt_pwr_schedule:%d",cVar1);
      if (cVar1 == '\x01') {
        MessageSendLater(2,0,100);
      }
    }
    if ((int)(uVar4 << 0x1e) < 0) {
      lib_gap_discoverable_control(0);
    }
    if ((int)(uVar4 << 0x10) < 0) {
      lib_gap_connectable_control(0);
    }
    if ((int)(uVar4 << 0x1c) < 0) {
      lib_gap_inquiry_control(0);
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      lib_gap_le_advertising_control(0);
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      lib_gap_le_scan_control(0);
    }
    uVar3 = (uint)(ushort)theAPP._4_2_;
    theAPP._4_2_ = SUB42(uVar3 & ~param_1,0);
    if (uVar4 != 0x8000) {
      AT_INDICATE_STAT(7,uVar5,uVar3 & ~param_1,0);
      return;
    }
  }
  return;
}
