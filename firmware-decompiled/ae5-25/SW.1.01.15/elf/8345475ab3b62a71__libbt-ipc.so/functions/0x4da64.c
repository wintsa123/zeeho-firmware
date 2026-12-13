// 功能：功能未能确认；可见对 Blueware_RemoveProc、bt_disc_socket 的调用。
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
