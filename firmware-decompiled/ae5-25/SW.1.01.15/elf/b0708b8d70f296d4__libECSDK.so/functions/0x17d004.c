// 功能：实现 unindent：中止执行流程或报告断言失败；调用 Json::StyledWriter::unindent、__assert_fail、size、std::__cxx11::string::resize，使用字符串 "indentString_.size() >= indentSize_"，根据条件分支处理，返回处理结果。
// 名称：unindent
// 地址：0x17d004
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::unindent() */

void __thiscall Json::StyledWriter::unindent(StyledWriter *this)

{
  if (*(uint *)(this + 0x2c) < *(uint *)(this + 0x44)) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("indentString_.size() >= indentSize_","src/json_writer.cpp",0x23a,
                  "void Json::StyledWriter::unindent()");
  }
  std::__cxx11::string::resize
            ((uint)(this + 0x28),(char)*(uint *)(this + 0x2c) - (char)*(uint *)(this + 0x44));
  return;
}
