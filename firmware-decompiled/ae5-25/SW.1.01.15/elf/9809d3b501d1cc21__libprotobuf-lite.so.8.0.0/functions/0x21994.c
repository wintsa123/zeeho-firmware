// 功能：功能未能确认。
// 名称：InitializationErrorString[abi:cxx11]
// 地址：0x21994
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::InitializationErrorString[abi:cxx11]() const */

MessageLite * __thiscall
google::protobuf::MessageLite::InitializationErrorString_abi_cxx11_(MessageLite *this)

{
  *(MessageLite **)this = this + 8;
  std::__cxx11::string::_M_construct<char_const*>
            (this,"(cannot determine missing fields for lite message)","",0);
  return this;
}
