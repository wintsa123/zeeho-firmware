// 功能：功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。
// 名称：GetSize
// 地址：0x1e9d4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::Extension::GetSize() const */

undefined4 __thiscall google::protobuf::internal::ExtensionSet::Extension::GetSize(Extension *this)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  switch(*(undefined4 *)(WireFormatLite::kFieldTypeToCppTypeMap + (uint)(byte)this[8] * 4)) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    return *(undefined4 *)(*(int *)this + 4);
  default:
    LogMessage::LogMessage(aLStack_2c,3,"google/protobuf/extension_set.cc",0x586);
    pLVar1 = (LogMessage *)LogMessage::operator<<(aLStack_2c,"Can\'t get here.");
    LogFinisher::operator=(aLStack_30,pLVar1);
    LogMessage::~LogMessage(aLStack_2c);
    return 0;
  }
}
