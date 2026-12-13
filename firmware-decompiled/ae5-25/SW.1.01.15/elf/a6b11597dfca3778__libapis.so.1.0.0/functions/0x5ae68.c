// 功能：析构 CmdSocketClient 对象。
// 名称：~CmdSocketClient
// 地址：0x5ae68
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::~CmdSocketClient() */

CmdSocketClient * __thiscall
apis::socket_l::CmdSocketClient::~CmdSocketClient(CmdSocketClient *this)

{
  *(undefined ***)this = &PTR_metaObject_0007ddd0;
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  SocketClient::~SocketClient((SocketClient *)this);
  return this;
}
