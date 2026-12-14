// 功能：实现 PrintTotalBytesLimitError：输出日志或调试信息；调用 google::protobuf::io::CodedInputStream::PrintTotalBytesLimitError、internal::LogMessage::LogMessage、big、limit、CodedInputStream::SetTotalBytesLimit，使用字符串 "google/protobuf/io/coded_stream.cc"，返回处理结果。
// 名称：PrintTotalBytesLimitError
// 地址：0x223ec
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::PrintTotalBytesLimitError() */

void __thiscall
google::protobuf::io::CodedInputStream::PrintTotalBytesLimitError(CodedInputStream *this)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [40];

  internal::LogMessage::LogMessage(aLStack_34,2,"google/protobuf/io/coded_stream.cc",0xab);
  pLVar1 = (LogMessage *)
           internal::LogMessage::operator<<
                     (aLStack_34,
                      "A protocol message was rejected because it was too big (more than ");
  pLVar1 = (LogMessage *)internal::LogMessage::operator<<(pLVar1,*(int *)(this + 0x24));
  pLVar1 = (LogMessage *)
           internal::LogMessage::operator<<
                     (pLVar1,
                      " bytes).  To increase the limit (or to disable these warnings), see CodedInputStream::SetTotalBytesLimit() in google/protobuf/io/coded_stream.h."
                     );
  internal::LogFinisher::operator=(aLStack_38,pLVar1);
  internal::LogMessage::~LogMessage(aLStack_34);
  return;
}
