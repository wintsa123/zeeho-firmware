// 功能：向串口写入请求帧后 poll 等待响应并读取，支持超时重试与 POLLERR/POLLHUP 检查。
// 名称：uart_xfer_recv
// 地址：0x31680
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* uart_xfer_recv(int, unsigned char*, unsigned short, unsigned int, int, unsigned char*, unsigned
   short) */

ssize_t uart_xfer_recv(int param_1,uchar *param_2,ushort param_3,uint param_4,int param_5,
                      uchar *param_6,ushort param_7)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  char *pcVar4;
  ssize_t sVar5;
  ushort uVar6;
  pollfd local_38;
  undefined8 local_30;

  while( true ) {
    param_5 = param_5 + -1;
    uVar2 = write(param_1,param_2,(uint)param_3);
    if (uVar2 != param_3) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      bw_debug(0,"%s write er:%s","uart_xfer_recv",pcVar4);
      return -1;
    }
    local_30 = 0;
    local_38.events = 0x19;
    local_38.revents = 0;
    local_38.fd = param_1;
    iVar1 = poll(&local_38,1,param_4);
    if (iVar1 < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      bw_debug(0,"%s poll er, %s","uart_xfer_recv",pcVar4);
      return -1;
    }
    if (iVar1 != 0) break;
    bw_debug(0,"%s: Timeout","uart_xfer_recv");
    if (param_5 < 1) {
      tcflush(param_1,2);
      return -1;
    }
  }
  uVar6 = local_38.revents & 0x18;
  if ((local_38._4_4_ & 0x180000) != 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    bw_debug(0,"POLLERR or POLLUP happens, %s",pcVar4);
    return -1;
  }
  sVar5 = read(local_38.fd,param_6,(uint)param_7);
  if (sVar5 < 0) {
    piVar3 = __errno_location();
    pcVar4 = strerror(*piVar3);
    bw_debug(uVar6,"%s: Read pkt type error, %s","uart_xfer_recv",pcVar4);
    return sVar5;
  }
  return sVar5;
}
