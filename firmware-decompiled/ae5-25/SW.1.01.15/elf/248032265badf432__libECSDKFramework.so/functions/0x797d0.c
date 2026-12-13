// 功能：功能未能确认；可见对 std::__cxx11::string::resize 的调用。
// 名称：unindent
// 地址：0x797d0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::unindent() */

void __thiscall Json::BuiltStyledStreamWriter::unindent(BuiltStyledStreamWriter *this)

{
  std::__cxx11::string::resize
            ((uint)(this + 0x14),
             (char)*(undefined4 *)(this + 0x18) - (char)*(undefined4 *)(this + 0x34));
  return;
}
