// 功能：CodePointToUtf8：把 Unicode 码点编码为 UTF-8 字节序列，超出范围时输出 "(Invalid Unicode 0x...)" 说明。
// 名称：CodePointToUtf8[abi:cxx11]
// 地址：0xa9db0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::CodePointToUtf8[abi:cxx11](unsigned int) */

string * __thiscall testing::internal::CodePointToUtf8_abi_cxx11_(internal *this,uint param_1)

{
  uint local_50;
  internal *local_4c;
  byte local_44;
  byte local_43;
  byte local_42;
  byte local_41;
  undefined1 local_40;
  string asStack_3c [24];
  String aSStack_24 [24];
  allocator aaStack_c [4];

  local_50 = param_1;
  local_4c = this;
  if (param_1 < 0x200000) {
    if (param_1 < 0x80) {
      local_43 = 0;
      local_44 = (byte)param_1;
    }
    else if (param_1 < 0x800) {
      local_42 = 0;
      local_43 = ChopLowBits(&local_50,6);
      local_43 = local_43 | 0x80;
      local_44 = (byte)local_50 | 0xc0;
    }
    else if (param_1 < 0x10000) {
      local_41 = 0;
      local_42 = ChopLowBits(&local_50,6);
      local_42 = local_42 | 0x80;
      local_43 = ChopLowBits(&local_50,6);
      local_43 = local_43 | 0x80;
      local_44 = (byte)local_50 | 0xe0;
    }
    else {
      local_40 = 0;
      local_41 = ChopLowBits(&local_50,6);
      local_41 = local_41 | 0x80;
      local_42 = ChopLowBits(&local_50,6);
      local_42 = local_42 | 0x80;
      local_43 = ChopLowBits(&local_50,6);
      local_43 = local_43 | 0x80;
      local_44 = (byte)local_50 | 0xf0;
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)local_4c,(char *)&local_44,aaStack_c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  }
  else {
    String::FormatHexUInt32_abi_cxx11_(aSStack_24,param_1);
    std::operator+((char *)asStack_3c,(string *)"(Invalid Unicode 0x");
    std::operator+((string *)local_4c,(char *)asStack_3c);
    std::__cxx11::string::~string(asStack_3c);
    std::__cxx11::string::~string((string *)aSStack_24);
  }
  return (string *)local_4c;
}
