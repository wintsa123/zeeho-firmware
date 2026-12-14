// 功能：检查 AVRCP 控制器是否可执行操作：已连接返回 0，连接中/未连接返回相应状态。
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
