// 功能：请求进入蓝牙 DUT 测试模式，置位 HCI 栈待处理标志 0x01 后运行状态机。
// 名称：lib_bt_enter_dut_mode
// 地址：0x5dda4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_bt_enter_dut_mode(void)

{
  *(uint *)(DAT_00159b68 + 0x34c) = *(uint *)(DAT_00159b68 + 0x34c) | 1;
  FUN_00058010();
  return;
}
