// 功能：功能未能确认；可见对 std::__cxx11::string::resize 的调用。
// 名称：unindent
// 地址：0x79268
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::unindent() */

void __thiscall Json::StyledWriter::unindent(StyledWriter *this)

{
  std::__cxx11::string::resize
            ((uint)(this + 0x28),
             (char)*(undefined4 *)(this + 0x2c) - (char)*(undefined4 *)(this + 0x44));
  return;
}
