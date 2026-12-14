// 功能：实现 recv_packet：查询、读取或获取所需数据；调用 signal、alarm、recvfrom、gettimeofday、unpack，根据条件分支处理，返回处理结果。
// 名称：recv_packet
// 地址：0x192714
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* recv_packet() */

int recv_packet(void)

{
  ssize_t sVar1;
  int iVar2;
  socklen_t local_1c [2];

  signal(0xe,alarmhandler);
  local_1c[0] = 0x10;
  if (nsend <= nreceived) {
    return 1;
  }
  alarm(2);
  sVar1 = recvfrom(sockfd,recvpacket,0x1000,0,(sockaddr *)from,local_1c);
  if (-1 < sVar1) {
    alarm(0);
    gettimeofday((timeval *)&tvrecv,(__timezone_ptr_t)0x0);
    iVar2 = unpack(recvpacket,sVar1);
    if (iVar2 != 0) {
      nreceived = nreceived + 1;
      return iVar2;
    }
  }
  return 0;
}
