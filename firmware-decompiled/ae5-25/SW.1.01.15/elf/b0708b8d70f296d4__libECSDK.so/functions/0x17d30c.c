// 功能：功能未能确认；可见对 std::__cxx11::string::_M_append 的调用。
// 名称：indent
// 地址：0x17d30c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::indent() */

void __thiscall Json::StyledStreamWriter::indent(StyledStreamWriter *this)

{
  std::__cxx11::string::_M_append
            ((string *)(this + 0x10),*(char **)(this + 0x2c),*(uint *)(this + 0x30));
  return;
}
