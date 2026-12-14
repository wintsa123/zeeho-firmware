// 功能：实现 Skt_Send_noblock：设置、写入或发送数据；调用 poll、send，根据条件分支处理，返回处理结果。
// 名称：Skt_Send_noblock
// 地址：0x15ae4
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

ssize_t Skt_Send_noblock(int param_1,void *param_2,size_t param_3)

{
  int iVar1;
  ssize_t sVar2;
  pollfd local_18;

  local_18.events = 0x14;
  local_18.fd = param_1;
  iVar1 = poll(&local_18,1,0);
  if ((iVar1 == 0) || ((local_18.revents & 0x30U) != 0)) {
    return 0;
  }
  sVar2 = send(param_1,param_2,param_3,0x40);
  return sVar2;
}
