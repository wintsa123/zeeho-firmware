// 功能：实现 hci_h5_int_read_data：查询、读取或获取所需数据；调用 FUN_00019070、skb_get_data、skb_get_data_length、memcpy、skb_pull，使用字符串 "hci_h5_int_read_data need_size = %d"，并访问全局量 DAT_0003d2c8，根据条件分支处理。
// 名称：hci_h5_int_read_data
// 地址：0x19590
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

uint hci_h5_int_read_data(void *param_1,uint param_2)

{
  int iVar1;
  void *__src;
  uint __n;

  FUN_00019070("hci_h5_int_read_data need_size = %d");
  iVar1 = DAT_0003d2c8;
  if (DAT_0003d2c8 == 0) {
    return 0xffffffff;
  }
  __src = (void *)skb_get_data(DAT_0003d2c8);
  __n = skb_get_data_length(iVar1);
  FUN_00019070("hci_h5_int_read_data length = %d, need_size = %d",__n,param_2);
  if (param_2 < __n) {
    memcpy(param_1,__src,param_2);
    skb_pull(DAT_0003d2c8,param_2);
    return param_2;
  }
  memcpy(param_1,__src,__n);
  skb_free(&DAT_0003d2c8);
  DAT_0003d2c8 = 0;
  return __n;
}
