// 功能：对输入字符串执行 URL 编码，对 =、换行、%、&、+ 等需要转义的字节使用 FormatByte 转义。
// 名称：UrlEncode[abi:cxx11]
// 地址：0xb3898
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::StreamingListener::UrlEncode[abi:cxx11](char const*) */

StreamingListener * __thiscall
testing::internal::StreamingListener::UrlEncode_abi_cxx11_(StreamingListener *this,char *param_1)

{
  uint uVar1;
  byte *local_48;
  string asStack_3c [24];
  String aSStack_24 [27];
  byte local_9;

  std::__cxx11::string::string((string *)this);
  strlen(param_1);
  std::__cxx11::string::reserve((uint)this);
  local_9 = *param_1;
  local_48 = (byte *)param_1;
  while (local_9 != 0) {
    uVar1 = (uint)local_9;
    if ((uVar1 == 0x3d) ||
       ((uVar1 < 0x3e && ((uVar1 == 10 || ((9 < uVar1 && (uVar1 - 0x25 < 2)))))))) {
      String::FormatByte_abi_cxx11_(aSStack_24,local_9);
      std::operator+((char *)asStack_3c,(string *)&DAT_000d90e0);
      std::__cxx11::string::append((string *)this);
      std::__cxx11::string::~string(asStack_3c);
      std::__cxx11::string::~string((string *)aSStack_24);
    }
    else {
      std::__cxx11::string::push_back((char)this);
    }
    local_48 = local_48 + 1;
    local_9 = *local_48;
  }
  return this;
}
