// 功能：按位掩码启用 APP 状态：置位时执行上电/可发现/可连接/查询/LE 广播/LE 扫描等控制、启动看门狗并发送延迟消息及状态指示。
// 名称：app_set_state
// 地址：0x38748
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void app_set_state(uint param_1)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;

  uVar7 = (uint)(ushort)theAPP._4_2_;
  iVar3 = app_is_profile_enabled(2);
  if (iVar3 == 0) {
    param_1 = param_1 & 0xfffb;
  }
  if (theAPP[0x32] != '\0') {
    param_1 = param_1 & 0x7fff;
  }
  uVar6 = param_1 & ~uVar7;
  if (uVar6 == 0) {
    return;
  }
  if ((int)(uVar6 << 0x1f) < 0) {
    theAPP[0x30] = 0;
    app_start_watchdog();
    bVar1 = *(byte *)(theAPP._0_4_ + 0xb4);
    if ((bVar1 & 1) == 0) {
      *(byte *)(theAPP._0_4_ + 0xb4) = bVar1 | 1;
      MessageSendLater(0xd,bVar1 & 1);
    }
    cVar2 = theAPP[0x31];
    theAPP[0x31] = '\0';
    bw_debug(0,"bt_pwr_schedule:%d",cVar2);
    if (cVar2 == '\x02') {
      MessageSendLater(3,0,100);
    }
  }
  if ((int)(uVar6 << 0x1e) < 0) {
    if (((*(byte *)(theAPP._0_4_ + 0xb7) & 0xf0) == 0) ||
       (uVar4 = app_count_paired_device(), uVar4 < *(byte *)(theAPP._0_4_ + 0xb7) >> 4)) {
      bw_debug(0,"discoverable: True");
      lib_gap_discoverable_control(1);
    }
    else {
      uVar5 = app_count_paired_device();
      param_1 = param_1 & 0xfffd;
      bw_debug(0,"stop pairing:%d/%d",uVar5,*(byte *)(theAPP._0_4_ + 0xb7) >> 4);
    }
  }
  if ((int)(uVar6 << 0x10) < 0) {
    bw_debug(0,"connectable: True");
    lib_gap_connectable_control(1);
  }
  if ((int)(uVar6 << 0x1c) < 0) {
    lib_gap_inquiry_control(1);
  }
  if ((int)(uVar6 << 0x1d) < 0) {
    lib_gap_le_advertising_control(1);
  }
  if ((int)(uVar6 << 0x1b) < 0) {
    lib_gap_le_scan_control(1);
  }
  theAPP._4_2_ = (short)param_1 | theAPP._4_2_;
  if (uVar6 == 0x8000) {
    return;
  }
  MessageSendLater(0xb,0,500);
  AT_INDICATE_STAT(7,uVar7,theAPP._4_2_,0);
  return;
}
