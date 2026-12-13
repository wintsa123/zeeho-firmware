// 功能：功能未能确认。
// 名称：lib_avctp_controller_disable_notification
// 地址：0x64f9c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avctp_controller_disable_notification(undefined4 param_1,uint param_2)

{
  DAT_0015adc2 = (ushort)(1 << (param_2 & 0xff)) | DAT_0015adc2;
  return 0;
}
