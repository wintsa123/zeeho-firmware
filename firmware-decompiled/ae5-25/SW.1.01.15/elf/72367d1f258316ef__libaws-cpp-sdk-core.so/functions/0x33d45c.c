// 功能：SimpleUDP::SendDataTo：未连接时使用给定 sockaddr 调用 sendto；已连接时改用 send 发送数据。
// 名称：SendDataTo
// 地址：0x33d45c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::SendDataTo(sockaddr const*, unsigned int, unsigned char const*, unsigned
   int) const */

ssize_t __thiscall
Aws::Net::SimpleUDP::SendDataTo
          (SimpleUDP *this,sockaddr *param_1,uint param_2,uchar *param_3,uint param_4)

{
  int iVar1;
  ssize_t sVar2;

  if (this[4] == (SimpleUDP)0x0) {
    iVar1 = GetUnderlyingSocket(this);
    sVar2 = sendto(iVar1,param_3,param_4,0,param_1,param_2);
  }
  else {
    iVar1 = GetUnderlyingSocket(this);
    sVar2 = send(iVar1,param_3,param_4,0);
  }
  return sVar2;
}
