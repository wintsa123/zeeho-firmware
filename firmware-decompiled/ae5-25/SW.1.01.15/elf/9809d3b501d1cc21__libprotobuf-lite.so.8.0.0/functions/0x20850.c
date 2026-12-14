// 功能：实现 RegisterExtension：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::internal::ExtensionSet::RegisterExtension、LogMessage::LogMessage、LogMessage::~LogMessage、FUN_00020540，使用字符串 "google/protobuf/extension_set.cc"，并访问全局量 LAB_00020896，根据条件分支处理。
// 名称：RegisterExtension
// 地址：0x20850
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::ExtensionSet::RegisterExtension(google::protobuf::MessageLite const*,
   int, unsigned char, bool, bool) */

void google::protobuf::internal::ExtensionSet::RegisterExtension
               (MessageLite *param_1,int param_2,uchar param_3,bool param_4,bool param_5)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_48 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 local_38;

  if (param_3 == '\x0e') {
    LogMessage::LogMessage((LogMessage *)&local_44,3,"google/protobuf/extension_set.cc",0x73);
    pLVar1 = (LogMessage *)
             LogMessage::operator<<
                       ((LogMessage *)&local_44,
                        "CHECK failed: (type) != (WireFormatLite::TYPE_ENUM): ");
    LogFinisher::operator=(aLStack_48,pLVar1);
  }
  else if (param_3 == '\v') {
    LogMessage::LogMessage((LogMessage *)&local_44,3,"google/protobuf/extension_set.cc",0x74);
    pLVar1 = (LogMessage *)
             LogMessage::operator<<
                       ((LogMessage *)&local_44,
                        "CHECK failed: (type) != (WireFormatLite::TYPE_MESSAGE): ");
    LogFinisher::operator=(aLStack_48,pLVar1);
  }
  else {
    if (param_3 != '\n') goto LAB_00020896;
    LogMessage::LogMessage((LogMessage *)&local_44,3,"google/protobuf/extension_set.cc",0x75);
    pLVar1 = (LogMessage *)
             LogMessage::operator<<
                       ((LogMessage *)&local_44,
                        "CHECK failed: (type) != (WireFormatLite::TYPE_GROUP): ");
    LogFinisher::operator=(aLStack_48,pLVar1);
  }
  LogMessage::~LogMessage((LogMessage *)&local_44);
LAB_00020896:
  local_38 = 0;
  local_44._0_3_ = CONCAT12(param_5,CONCAT11(param_4,param_3));
  FUN_00020540(param_1,param_2,local_44,uStack_40,local_3c,0);
  return;
}
