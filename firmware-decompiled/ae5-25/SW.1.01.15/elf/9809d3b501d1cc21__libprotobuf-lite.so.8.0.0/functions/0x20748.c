// 功能：功能未能确认；可见对 LogMessage::LogMessage、LogMessage 的调用。
// 名称：RegisterMessageExtension
// 地址：0x20748
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::RegisterMessageExtension(google::protobuf::MessageLite
   const*, int, unsigned char, bool, bool, google::protobuf::MessageLite const*) */

void google::protobuf::internal::ExtensionSet::RegisterMessageExtension
               (MessageLite *param_1,int param_2,uchar param_3,bool param_4,bool param_5,
               MessageLite *param_6)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_48 [4];
  undefined4 local_44;
  MessageLite *local_40;
  undefined4 local_3c;
  undefined4 local_38;

  if (1 < param_3 - 10) {
    LogMessage::LogMessage((LogMessage *)&local_44,3,"google/protobuf/extension_set.cc",0x97);
    pLVar1 = (LogMessage *)
             LogMessage::operator<<
                       ((LogMessage *)&local_44,
                        "CHECK failed: type == WireFormatLite::TYPE_MESSAGE || type == WireFormatLite::TYPE_GROUP: "
                       );
    LogFinisher::operator=(aLStack_48,pLVar1);
    LogMessage::~LogMessage((LogMessage *)&local_44);
  }
  local_38 = 0;
  local_44._0_3_ = CONCAT12(param_5,CONCAT11(param_4,param_3));
  local_40 = param_6;
  FUN_00020540(param_1,param_2,local_44,param_6,local_3c,0);
  return;
}
