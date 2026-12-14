// 功能：获取已连接客户端的 IP 字符串：返回值为 std::string，连接对象存在时复制其 +0x14 偏移的字符串，否则返回空串。
// 名称：getConnectedClientIP[abi:cxx11]
// 地址：0x4fae8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::LinkPhoneManager::getConnectedClientIP[abi:cxx11]() */

void apis::socket_l::LinkPhoneManager::getConnectedClientIP_abi_cxx11_(void)

{
  string *in_r0;
  int *in_r1;
  string asStack_28 [28];

  *(string **)in_r0 = in_r0 + 8;
  std::__cxx11::string::_M_construct<char_const*>();
  if (*in_r1 != 0) {
    std::__cxx11::string::string(asStack_28,(string *)(*in_r1 + 0x14));
    std::__cxx11::string::operator=(in_r0,asStack_28);
    std::__cxx11::string::_M_dispose();
  }
  return;
}
