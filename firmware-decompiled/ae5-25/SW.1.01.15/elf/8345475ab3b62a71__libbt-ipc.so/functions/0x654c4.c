// 功能：功能未能确认。
// 名称：lib_avctp_controller_can_perform_operation
// 地址：0x654c4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_avctp_controller_can_perform_operation(void)

{
  if (4 < DAT_0015ac84) {
    return 0x55;
  }
  if (DAT_0015ac84 == 4) {
    return 0;
  }
  return 0xc;
}
