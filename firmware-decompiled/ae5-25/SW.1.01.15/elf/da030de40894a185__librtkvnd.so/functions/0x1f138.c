// 功能：实现 hci_h5_send_sync_cmd：设置、写入或发送数据；调用 FUN_0001c3a0、h5_start_hw_init_ready_timer、skb_alloc_and_init、bw_debug、h5_enqueue，使用字符串 "hci_h5_send_sync_cmd buf is not null"，并访问全局量 DAT_00048e20，根据条件分支处理。
// 名称：hci_h5_send_sync_cmd
// 地址：0x1f138
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 hci_h5_send_sync_cmd(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 local_1c [4];

  if (param_2 != 0) {
    FUN_0001c3a0("hci_h5_send_sync_cmd buf is not null");
  }
  if (DAT_00048e20 == 0) {
    if (param_1 == 0xfcee) {
      h5_start_hw_init_ready_timer();
      local_1c[0] = 0x7e01;
      iVar1 = skb_alloc_and_init(0xf,local_1c,2);
      if (iVar1 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
      }
      else {
        FUN_0001c3a0("H5: --->>>send sync req");
        h5_enqueue(iVar1);
        iVar1 = eventfd_write(DAT_00048eac,1);
        if (iVar1 == -1) {
          bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        }
      }
      h5_start_sync_retrans_timer();
      return 1;
    }
  }
  else if (DAT_00048e20 == 2) {
    FUN_0001c3a0("hci_h5_send_sync_cmd(0x%x), link_estab_state = %d, length = %d",param_1,2,param_3)
    ;
    return 0;
  }
  return 1;
}
