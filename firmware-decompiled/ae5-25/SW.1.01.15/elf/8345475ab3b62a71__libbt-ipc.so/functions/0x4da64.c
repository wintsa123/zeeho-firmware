// 功能：打开/重开 SPP 本地 socket /dev/bw_spp，关闭旧句柄并重置 FIFO 槽0xb/0xc后登记事件处理。
// 名称：FUN_0004da64
// 地址：0x4da64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0004da64(void)

{
  int iVar1;

  if (-1 < (int)DAT_00135250) {
    Blueware_RemoveProc(&LAB_0004dce4_1);
    bt_disc_socket((int)DAT_00135250);
    DAT_00135250._0_4_ = -1;
    iVar1 = get_fifo_instance();
    (**(code **)(iVar1 + 0xc))(0xc);
    iVar1 = get_fifo_instance();
    (**(code **)(iVar1 + 0xc))(0xb);
  }
  iVar1 = bt_create_socket("/dev/bw_spp",0);
  if (iVar1 < 0) {
    return;
  }
  DAT_00135250._0_4_ = iVar1;
  Blueware_AddProc(&LAB_0004dce4_1);
  Blueware_EnableProc(&LAB_0004dce4_1,2);
  Blueware_EnableProc(&LAB_0004dce4_1,4);
  return;
}
