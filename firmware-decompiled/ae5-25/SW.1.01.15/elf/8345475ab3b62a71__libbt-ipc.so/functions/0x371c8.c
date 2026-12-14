// 功能：按 IAP/AAP 状态位选择 FIFO 通道（0xe/0x10）写入待发数据并发送 AT+IAPSEND 或 AT+AAPSEND，容量不足或状态无效时返回 1。
// 名称：BTRfcommMgr_sendData
// 地址：0x371c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTRfcommMgr_sendData(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_4;
  bw_debug("[IF]\t","%s,handle:%x,len:%d","BTRfcommMgr_sendData",param_2,param_4);
  uVar3 = (uint)(ushort)theAPP._12_2_;
  if ((int)(uVar3 << 0x10) < 0) {
    iVar1 = get_fifo_instance();
    iVar1 = (**(code **)(iVar1 + 4))(0xe);
    if (iVar1 != 0) {
      iVar1 = get_fifo_instance();
      uVar3 = (**(code **)(iVar1 + 0x14))(0xe);
      if (param_4 <= uVar3) {
        iVar1 = get_fifo_instance();
        (**(code **)(iVar1 + 0x18))(0xe,param_3,param_4);
        uVar2 = send_at_cmd("%s","AT+IAPSEND");
        return uVar2 >> 0x1f;
      }
    }
    uVar3 = (uint)(ushort)theAPP._12_2_;
  }
  if ((int)(uVar3 << 0x11) < 0) {
    iVar1 = get_fifo_instance();
    iVar1 = (**(code **)(iVar1 + 4))(0x10);
    if (iVar1 != 0) {
      iVar1 = get_fifo_instance();
      uVar3 = (**(code **)(iVar1 + 0x14))(0x10);
      if (param_4 <= uVar3) {
        iVar1 = get_fifo_instance();
        (**(code **)(iVar1 + 0x18))(0x10,param_3,param_4);
        uVar2 = send_at_cmd("%s","AT+AAPSEND");
        return uVar2 >> 0x1f;
      }
    }
    uVar3 = (uint)(ushort)theAPP._12_2_;
  }
  bw_debug("[IF]\t","invalid stat:%x,size:%d",uVar3,param_4,uVar2);
  return 1;
}
