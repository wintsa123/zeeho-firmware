// 功能：构造 P2CSocket 对象。
// 名称：P2CSocket
// 地址：0x1175d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::P2CSocket::P2CSocket(std::__cxx11::string const&, int, void*) */

P2CSocket * __thiscall
CarbitECSDK::P2CSocket::P2CSocket(P2CSocket *this,string *param_1,int param_2,void *param_3)

{
  Socket::Socket((Socket *)this,param_1,param_2);
  *(void **)(this + 0x38) = param_3;
  *(undefined ***)this = &PTR__P2CSocket_00322540;
  return this;
}
