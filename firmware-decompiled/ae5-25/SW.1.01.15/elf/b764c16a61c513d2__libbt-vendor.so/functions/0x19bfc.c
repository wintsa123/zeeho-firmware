// 功能：实现 hci_h5_send_sco_data：设置、写入或发送数据；调用 skb_alloc_and_init、h5_enqueue、FUN_00019830，根据条件分支处理，返回处理结果。
// 名称：hci_h5_send_sco_data
// 地址：0x19bfc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 hci_h5_send_sco_data(undefined1 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = skb_alloc_and_init(param_1);
  if (iVar1 == 0) {
    return 0xffff;
  }
  h5_enqueue();
  FUN_00019830();
  return param_3;
}
