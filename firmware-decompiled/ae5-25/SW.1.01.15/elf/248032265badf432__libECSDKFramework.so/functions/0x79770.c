// 功能：BuiltStyledStreamWriter：写入 Indent。
// 名称：writeIndent
// 地址：0x79770
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::writeIndent() */

void __thiscall Json::BuiltStyledStreamWriter::writeIndent(BuiltStyledStreamWriter *this)

{
  ostream *poVar1;
  char local_9;

  if (*(int *)(this + 0x34) == 0) {
    return;
  }
  local_9 = '\n';
  poVar1 = std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 4),&local_9,1);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,*(char **)(this + 0x14),*(int *)(this + 0x18));
  return;
}
