// 功能：实现 write：设置、写入或发送数据；调用 Json::StyledStreamWriter::write、writeCommentBeforeValue、writeIndent、writeValue、writeCommentAfterValueOnSameLine，使用字符串 " "，根据条件分支处理，读写参数对象字段。
// 名称：write
// 地址：0x17f728
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::write(std::ostream&, Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::write(StyledStreamWriter *this,ostream *param_1,Value *param_2)

{
  *(ostream **)(this + 0xc) = param_1;
  this[0x44] = (StyledStreamWriter)((byte)this[0x44] & 0xfe);
  *(undefined4 *)(this + 0x14) = 0;
  **(undefined1 **)(this + 0x10) = 0;
  this[0x44] = (StyledStreamWriter)((byte)this[0x44] | 2);
  writeCommentBeforeValue(this,param_2);
  if (-1 < (int)((uint)(byte)this[0x44] << 0x1e)) {
    writeIndent(this);
  }
  this[0x44] = (StyledStreamWriter)((byte)this[0x44] | 2);
  writeValue(this,param_2);
  writeCommentAfterValueOnSameLine(this,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc),"\n",1);
  *(undefined4 *)(this + 0xc) = 0;
  return;
}
