// 功能：构造 HttpMessage 对象。
// 名称：HttpMessage
// 地址：0x1d9244
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::HttpMessage::HttpMessage() */

HttpMessage * __thiscall AlibabaCloud::OSS::HttpMessage::HttpMessage(HttpMessage *this)

{
  *(undefined ***)this = &PTR__HttpMessage_00273780;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  std::
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  ::map((map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseInsensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
         *)(this + 4));
  std::shared_ptr<std::iostream>::shared_ptr((shared_ptr<std::iostream> *)(this + 0x1c));
  return this;
}
