// 功能：Json::StyledStreamWriter::unindent：把缩进缓冲 this+0x10 的长度减去缩进单位长度 this+0x30。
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
