// 功能：SimpleUDP::Bind：取出底层套接字并对给定 sockaddr 调用 bind。
// 名称：Bind
// 地址：0x33d374
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::Bind(sockaddr const*, unsigned int) const */

int __thiscall Aws::Net::SimpleUDP::Bind(SimpleUDP *this,sockaddr *param_1,uint param_2)

{
  int iVar1;

  iVar1 = GetUnderlyingSocket(this);
  iVar1 = bind(iVar1,param_1,param_2);
  return iVar1;
}
