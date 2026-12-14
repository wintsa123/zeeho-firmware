// 功能：SimpleUDP::ReceiveDataFrom：调用 recvfrom 接收报文并回填来源 sockaddr 与地址长度。
// 名称：ReceiveDataFrom
// 地址：0x33d572
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::ReceiveDataFrom(sockaddr*, unsigned int*, unsigned char*, unsigned int)
   const */

ssize_t __thiscall
Aws::Net::SimpleUDP::ReceiveDataFrom
          (SimpleUDP *this,sockaddr *param_1,uint *param_2,uchar *param_3,uint param_4)

{
  int __fd;
  ssize_t sVar1;

  __fd = GetUnderlyingSocket(this);
  sVar1 = recvfrom(__fd,param_3,param_4,0,param_1,param_2);
  return sVar1;
}
