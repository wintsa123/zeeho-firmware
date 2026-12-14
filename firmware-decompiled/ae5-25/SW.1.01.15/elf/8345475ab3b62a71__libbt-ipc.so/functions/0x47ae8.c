// 功能：AVRCP 播放接口：检查 HFP/AVRCP 状态并设置忙标志后调用 avrcp_ct_perform_operation(1)，未连接时触发 A2DP 连接器。
// 名称：btAPI_AVRCP_CT_Play
// 地址：0x47ae8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_Play(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = hfp_sink_get_state();
  if (uVar2 < 4) {
    iVar3 = avrcp_ct_set_busy(1);
    if (iVar3 == 0) {
      return 0x55;
    }
    if (DAT_00126598 == 3) {
      if ((DAT_001265b0 << 0x1e < 0) && (DAT_001265a8 == 1)) {
        MessageCancel(0x36);
      }
      uVar1 = avrcp_ct_perform_operation(1);
      return uVar1;
    }
    if ((DAT_00126598 == 1) && (uVar2 = a2dp_sink_get_state(), 2 < uVar2)) {
      a2dp_sink_get_connected_device(&DAT_0012659c);
      app_start_connector(&DAT_0012659c,0x80,1000);
    }
  }
  return 0x53;
}
