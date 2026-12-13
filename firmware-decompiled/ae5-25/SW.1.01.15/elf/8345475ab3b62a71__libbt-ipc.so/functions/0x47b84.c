// 功能：功能未能确认；可见对 hfp_sink_get_state、btAPI_AVRCP_CT_Play 的调用。
// 名称：btAPI_AVRCP_CT_Play_Pause
// 地址：0x47b84
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int btAPI_AVRCP_CT_Play_Pause(void)

{
  uint uVar1;
  int iVar2;

  uVar1 = hfp_sink_get_state();
  if (uVar1 < 4) {
    if (DAT_00126598 == 3) {
      if (-1 < DAT_001265b0 << 0x1e) {
        if (DAT_001265a7 == '\0') {
          iVar2 = btAPI_AVRCP_CT_Play();
        }
        else {
          iVar2 = btAPI_AVRCP_CT_Pause();
        }
        if (iVar2 == 0x50) {
          DAT_001265a7 = '\x01' - DAT_001265a7;
        }
        return iVar2;
      }
      if (DAT_001265a8 == 1) {
        iVar2 = btAPI_AVRCP_CT_Pause();
        return iVar2;
      }
      iVar2 = btAPI_AVRCP_CT_Play();
      return iVar2;
    }
    if ((DAT_00126598 == 1) && (uVar1 = a2dp_sink_get_state(), 2 < uVar1)) {
      a2dp_sink_get_connected_device(&DAT_0012659c);
      app_start_connector(&DAT_0012659c,0x80,1000);
    }
  }
  return 0x53;
}
