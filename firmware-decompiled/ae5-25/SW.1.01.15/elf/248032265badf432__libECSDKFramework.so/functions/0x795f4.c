// 功能：功能未能确认；可见对 std::__cxx11::string::resize 的调用。
// 名称：unindent
// 地址：0x795f4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::unindent() */

void __thiscall Json::StyledStreamWriter::unindent(StyledStreamWriter *this)

{
  std::__cxx11::string::resize
            ((uint)(this + 0x10),
             (char)*(undefined4 *)(this + 0x14) - (char)*(undefined4 *)(this + 0x30));
  return;
}
