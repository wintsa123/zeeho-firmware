// 功能：功能未能确认；可见对 GetUnderlyingSocket、connect 的调用。
// 名称：Connect
// 地址：0x33d274
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Net::SimpleUDP::Connect(sockaddr const*, unsigned int) */

int __thiscall Aws::Net::SimpleUDP::Connect(SimpleUDP *this,sockaddr *param_1,uint param_2)

{
  int iVar1;

  iVar1 = GetUnderlyingSocket(this);
  iVar1 = connect(iVar1,param_1,param_2);
  this[4] = (SimpleUDP)(iVar1 == 0);
  return iVar1;
}
