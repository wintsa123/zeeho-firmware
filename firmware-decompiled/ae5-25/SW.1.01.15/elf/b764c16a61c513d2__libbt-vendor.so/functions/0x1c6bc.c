// 功能：实现 udpsocket_send：设置、写入或发送数据；调用 FUN_0001b100、sendto，使用字符串 "udpsocket_send tx_msg:%s"，返回处理结果。
// 名称：udpsocket_send
// 地址：0x1c6bc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

int udpsocket_send(void *param_1,size_t param_2)

{
  ssize_t sVar1;

  FUN_0001b100("udpsocket_send tx_msg:%s",param_1);
  sVar1 = sendto(rtk_prof._196_4_,param_1,param_2,0,(sockaddr *)(rtk_prof + 0x8c),0x10);
  return sVar1 >> 0x1f;
}
