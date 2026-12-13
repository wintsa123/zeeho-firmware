// 功能：通过过程链接表转发对 CarbitECSDK::Socket::Socket 的调用。
// 名称：Socket
// 地址：0xe1f70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall CarbitECSDK::Socket::Socket(Socket *this,string *param_1,int param_2)

{
  Socket(this,param_1,param_2);
  return;
}
