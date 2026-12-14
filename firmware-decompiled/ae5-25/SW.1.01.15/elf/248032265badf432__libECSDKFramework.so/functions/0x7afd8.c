// 功能：Json::operator<<(ostream&, Value const&)：构造默认 StreamWriterBuilder 并创建写手，按虚表分派调用 write 把 Value 格式化输出到 ostream，最后销毁写手。
// 名称：operator<<
// 地址：0x7afd8
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, Json::Value const&) */

ostream * Json::operator<<(ostream *param_1,Value *param_2)

{
  BuiltStyledStreamWriter *this;
  StreamWriterBuilder aSStack_38 [32];

  StreamWriterBuilder::StreamWriterBuilder(aSStack_38);
  this = (BuiltStyledStreamWriter *)StreamWriterBuilder::newStreamWriter(aSStack_38);
  if (*(code **)(*(int *)this + 8) == BuiltStyledStreamWriter::write + 1) {
    *(ostream **)(this + 4) = param_1;
    *(undefined4 *)(this + 0x18) = 0;
    this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] & 0xfe | 2);
    **(undefined1 **)(this + 0x14) = 0;
    BuiltStyledStreamWriter::writeCommentBeforeValue(this,param_2);
    if (-1 < (int)((uint)(byte)this[0x94] << 0x1e)) {
      BuiltStyledStreamWriter::writeIndent(this);
    }
    this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] | 2);
    BuiltStyledStreamWriter::writeValue(this,param_2);
    BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(this,param_2);
    std::__ostream_insert<char,std::char_traits<char>>
              (*(ostream **)(this + 4),*(char **)(this + 0x7c),*(int *)(this + 0x80));
    *(undefined4 *)(this + 4) = 0;
  }
  else {
    (**(code **)(*(int *)this + 8))(this,param_2,param_1);
  }
  (**(code **)(*(int *)this + 4))(this);
  StreamWriterBuilder::~StreamWriterBuilder(aSStack_38);
  return param_1;
}
