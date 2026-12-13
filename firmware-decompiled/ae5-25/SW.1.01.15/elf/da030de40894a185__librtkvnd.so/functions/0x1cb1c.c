// 功能：功能未能确认；可见对 skb_alloc_and_init、bw_debug 的调用。
// 名称：hci_h5_send_acl_data
// 地址：0x1cb1c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4
hci_h5_send_acl_data(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = skb_alloc_and_init(param_1);
  if (iVar1 == 0) {
    bw_debug(stdout,"hci_h5_send_acl_data, alloc skb buffer fail!");
    return 0xffff;
  }
  h5_enqueue();
  iVar1 = eventfd_write(DAT_00048eac,1);
  if (iVar1 == -1) {
    bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up",&stdout,param_4);
  }
  return param_3;
}
