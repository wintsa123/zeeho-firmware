// 功能：功能未能确认；可见对 h5_start_hw_init_ready_timer、skb_alloc_and_init 的调用。
// 名称：hci_h5_send_sync_cmd
// 地址：0x1afcc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 hci_h5_send_sync_cmd(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 local_14 [4];

  if (param_2 != 0) {
    FUN_00019070("hci_h5_send_sync_cmd buf is not null");
  }
  if (DAT_0003d2c0 == 0) {
    if (param_1 == 0xfcee) {
      h5_start_hw_init_ready_timer();
      local_14[0] = 0x7e01;
      iVar1 = skb_alloc_and_init(0xf,local_14,2);
      if (iVar1 != 0) {
        FUN_00019070("H5: --->>>send sync req");
        h5_enqueue(iVar1);
        FUN_00019830();
      }
      h5_start_sync_retrans_timer();
      return 1;
    }
  }
  else if (DAT_0003d2c0 == 2) {
    FUN_00019070("hci_h5_send_sync_cmd(0x%x), link_estab_state = %d, length = %d",param_1,2,param_3)
    ;
    return 0;
  }
  return 1;
}
