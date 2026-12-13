// 功能：功能未能确认；可见对 __assert_fail、std::__cxx11::string::resize 的调用。
// 名称：unindent
// 地址：0x17d52c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::unindent() */

void __thiscall Json::BuiltStyledStreamWriter::unindent(BuiltStyledStreamWriter *this)

{
  if (*(uint *)(this + 0x18) < *(uint *)(this + 0x34)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("indentString_.size() >= indentation_.size()","src/json_writer.cpp",0x432,
                  "void Json::BuiltStyledStreamWriter::unindent()");
  }
  std::__cxx11::string::resize
            ((uint)(this + 0x14),(char)*(uint *)(this + 0x18) - (char)*(uint *)(this + 0x34));
  return;
}
