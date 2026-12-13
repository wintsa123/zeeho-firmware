// 功能：析构 CodedInputStream 对象。
// 名称：~CodedInputStream
// 地址：0x222a0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::~CodedInputStream() */

CodedInputStream * __thiscall
google::protobuf::io::CodedInputStream::~CodedInputStream(CodedInputStream *this)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [40];

  if (*(int *)this != 0) {
    BackUpInputToCurrentPosition(this);
  }
  if (*(int *)(this + 0x28) == -2) {
    internal::LogMessage::LogMessage(aLStack_34,1,"google/protobuf/io/coded_stream.cc",0x4e);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_34,"The total number of bytes read was ");
    pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,*(int *)(this + 0xc));
    internal::LogFinisher::operator=(aLStack_38,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_34);
    return this;
  }
  return this;
}
