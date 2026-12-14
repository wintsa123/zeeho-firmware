// 功能：SPP 数据接收处理：把数据写入 FIFO 槽0xb（必要时创建 socket），并监控溢出后启用写事件。
// 名称：FUN_0004dae4
// 地址：0x4dae4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0004dae4(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if ((int)DAT_00135250 < 0) {
    iVar1 = bt_create_socket("/dev/bw_spp",0);
    if (iVar1 < 0) {
      return;
    }
    DAT_00135250._0_4_ = iVar1;
    Blueware_AddProc(&LAB_0004dce4_1);
    Blueware_EnableProc(&LAB_0004dce4_1,2);
  }
  else {
    iVar1 = get_fifo_instance();
    uVar2 = (**(code **)(iVar1 + 0x14))(0xb);
    if (uVar2 < param_4) {
      bw_debug(0,"FID_SPP_RX_OVERFLOW");
      iVar1 = get_fifo_instance();
      (**(code **)(iVar1 + 0xc))(0xb);
    }
    iVar1 = get_fifo_instance();
    (**(code **)(iVar1 + 0x18))(0xb,param_3,param_4);
    iVar1 = get_fifo_instance();
    uVar3 = (**(code **)(iVar1 + 0x10))(0xb);
    bw_debug(0,"spp_rx:%d,remaining:%d",param_4,uVar3);
  }
  Blueware_EnableProc(&LAB_0004dce4_1,4);
  return;
}
