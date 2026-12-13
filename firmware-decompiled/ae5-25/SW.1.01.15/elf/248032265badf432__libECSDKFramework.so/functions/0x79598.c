// 功能：StyledStreamWriter：写入 Indent。
// 名称：writeIndent
// 地址：0x79598
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::writeIndent() */

void __thiscall Json::StyledStreamWriter::writeIndent(StyledStreamWriter *this)

{
  ostream *poVar1;
  char local_9;

  local_9 = '\n';
  poVar1 = std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc),&local_9,1);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar1,*(char **)(this + 0x10),*(int *)(this + 0x14));
  return;
}
