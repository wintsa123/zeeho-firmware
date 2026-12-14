// 功能：实现 h5_enqueue：设置、写入或发送数据；调用 skb_get_data_length、skb_get_pkt_type、RtbQueueTail、skb_free，操作全局量 DAT_0003d2a4、DAT_0003d2a0，按多分支选择处理路径，返回处理结果。
// 名称：h5_enqueue
// 地址：0x19644
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 h5_enqueue(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_c [2];

  local_c[0] = param_1;
  uVar1 = skb_get_data_length();
  if (uVar1 < 0x1000) {
    uVar2 = skb_get_pkt_type(local_c[0]);
    switch(uVar2) {
    case 0:
    case 3:
    case 0xe:
    case 0xf:
      RtbQueueTail(DAT_0003d2a4,local_c[0]);
      return 0;
    case 1:
    case 2:
      RtbQueueTail(DAT_0003d2a0,local_c[0]);
      return 0;
    }
  }
  skb_free(local_c);
  return 0;
}
