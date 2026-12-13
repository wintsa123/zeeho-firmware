// 功能：功能未能确认；可见对 MessageCancel、avrcp_ct_perform_operation 的调用。
// 名称：btAPI_AVRCP_CT_Stop
// 地址：0x47c00
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 btAPI_AVRCP_CT_Stop(void)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 in_r3;

  MessageCancel(0x36);
  if (DAT_00126598 == 3) {
    uVar1 = avrcp_ct_perform_operation(4,extraout_r1,extraout_r2,in_r3);
    return uVar1;
  }
  return 0x53;
}
