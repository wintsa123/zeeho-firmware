// 功能：BuiltStyledStreamWriter：写入 WithIndent。
// 名称：writeWithIndent
// 地址：0x79798
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::writeWithIndent(std::__cxx11::string const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeWithIndent(BuiltStyledStreamWriter *this,string *param_1)

{
  if (-1 < (int)((uint)(byte)this[0x94] << 0x1e)) {
    writeIndent(this);
  }
  std::__ostream_insert<char,std::char_traits<char>>
            (*(ostream **)(this + 4),*(char **)param_1,*(int *)(param_1 + 4));
  this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] & 0xfd);
  return;
}
