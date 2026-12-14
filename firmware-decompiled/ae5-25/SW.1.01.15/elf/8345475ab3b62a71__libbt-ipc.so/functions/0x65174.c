// 功能：发送 AVRCP Play 控制命令（操作码 0x44），设置事务状态与命令帧。
// 名称：lib_avctp_controller_play
// 地址：0x65174
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avctp_controller_play(void)

{
  if (DAT_0015ac84 == 4) {
    DAT_0015ac8e = DAT_0015ac8e + '\x01';
    DAT_0015ac9c = 0x7c;
    DAT_0015aca4 = 9;
    DAT_0015ac84 = 5;
    DAT_0015adb0 = 2;
    DAT_0015acb0 = 0x44;
    avrcp_request_can_send_now(&DAT_0015ac78,DAT_0015ac7e);
    return 0;
  }
  return 0xc;
}
