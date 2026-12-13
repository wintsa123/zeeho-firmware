// 功能：功能未能确认；可见对 io::CodedOutputStream::WriteVarint32、LogMessage::LogMessage 的调用。
// 名称：WriteString
// 地址：0x21f74
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormatLite::WriteString(int, std::__cxx11::string const&,
   google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormatLite::WriteString
               (int param_1,string *param_2,CodedOutputStream *param_3)

{
  LogMessage *pLVar1;
  uint uVar2;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  io::CodedOutputStream::WriteVarint32(param_3,param_1 << 3 | 2);
  uVar2 = *(uint *)(param_2 + 4);
  if ((int)uVar2 < 0) {
    LogMessage::LogMessage(aLStack_34,3,"google/protobuf/wire_format_lite.cc",0x11c);
    pLVar1 = (LogMessage *)
             LogMessage::operator<<(aLStack_34,"CHECK failed: value.size() <= kint32max: ");
    LogFinisher::operator=(aLStack_38,pLVar1);
    LogMessage::~LogMessage(aLStack_34);
    uVar2 = *(uint *)(param_2 + 4);
  }
  io::CodedOutputStream::WriteVarint32(param_3,uVar2);
  io::CodedOutputStream::WriteRaw(param_3,*(void **)param_2,*(int *)(param_2 + 4));
  return;
}
