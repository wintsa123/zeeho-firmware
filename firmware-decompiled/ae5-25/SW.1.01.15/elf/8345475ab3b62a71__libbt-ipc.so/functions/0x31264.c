// 功能：向 host control FIFO 写入数据，余量不足时记录溢出并清空队列，随后使能发送处理流程。
// 名称：FUN_00031264
// 地址：0x31264
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00031264(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  iVar1 = get_fifo_instance();
  uVar2 = (**(code **)(iVar1 + 0x14))(2);
  if (uVar2 < param_2) {
    iVar1 = get_fifo_instance();
    uVar3 = (**(code **)(iVar1 + 0x14))(2);
    bw_debug(0,"BTERR:%s,overflow:%d,%d","host_control_uart_send",uVar3,param_2);
    iVar1 = get_fifo_instance();
    (**(code **)(iVar1 + 0xc))(2);
  }
  iVar1 = get_fifo_instance();
  (**(code **)(iVar1 + 0x18))(2,param_1,param_2);
  Blueware_EnableProc(&LAB_00031418_1,4);
  return 0;
}
