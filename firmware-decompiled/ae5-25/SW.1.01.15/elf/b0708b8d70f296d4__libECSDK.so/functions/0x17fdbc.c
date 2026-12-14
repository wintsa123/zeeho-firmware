// 功能：实现 write：设置、写入或发送数据；调用 Json::BuiltStyledStreamWriter::write、writeCommentBeforeValue、writeIndent、writeValue、writeCommentAfterValueOnSameLine，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：write
// 地址：0x17fdbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::write(Json::Value const&, std::ostream*) */

void __thiscall
Json::BuiltStyledStreamWriter::write(BuiltStyledStreamWriter *this,Value *param_1,ostream *param_2)

{
  *(ostream **)(this + 4) = param_2;
  *(undefined4 *)(this + 0x18) = 0;
  this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] & 0xfe | 2);
  **(undefined1 **)(this + 0x14) = 0;
  writeCommentBeforeValue(this,param_1);
  if (-1 < (int)((uint)(byte)this[0x94] << 0x1e)) {
    writeIndent(this);
  }
  this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] | 2);
  writeValue(this,param_1);
  writeCommentAfterValueOnSameLine(this,param_1);
  std::__ostream_insert<char,std::char_traits<char>>
            (*(ostream **)(this + 4),*(char **)(this + 0x7c),*(int *)(this + 0x80));
  *(undefined4 *)(this + 4) = 0;
  return;
}
