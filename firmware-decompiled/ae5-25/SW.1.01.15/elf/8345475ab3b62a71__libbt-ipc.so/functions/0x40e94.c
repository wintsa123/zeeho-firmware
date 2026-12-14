// 功能：发送应用数据包：检查 3 号 FIFO 是否有数据/可写，然后写入待发送数据块。
// 名称：app_send_data_packet
// 地址：0x40e94
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void app_send_data_packet(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = get_fifo_instance();
  iVar1 = (**(code **)(iVar1 + 4))(3);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = get_fifo_instance();
                    /* WARNING: Could not recover jumptable at 0x00040eb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 0x18))(3,param_1,param_2);
  return;
}
