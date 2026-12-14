// 功能：SimpleUDP::ReceiveData：对底层套接字 fd 调用 recv 将数据读入给定缓冲区。
// 名称：ReceiveData
// 地址：0x33d54c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::ReceiveData(unsigned char*, unsigned int) const */

ssize_t __thiscall Aws::Net::SimpleUDP::ReceiveData(SimpleUDP *this,uchar *param_1,uint param_2)

{
  int __fd;
  ssize_t sVar1;

  __fd = GetUnderlyingSocket(this);
  sVar1 = recv(__fd,param_1,param_2,0);
  return sVar1;
}
