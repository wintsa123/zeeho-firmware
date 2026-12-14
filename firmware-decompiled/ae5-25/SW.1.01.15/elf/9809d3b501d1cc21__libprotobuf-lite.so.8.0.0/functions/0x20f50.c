// 功能：内部函数：作为内部辅助例程执行数据处理；调用 google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/message_lite.cc"，根据条件分支处理。
// 名称：FUN_00020f50
// 地址：0x20f50
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

void FUN_00020f50(int param_1,int param_2,int param_3)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  if (param_1 != param_2) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/message_lite.cc",0x3f);
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_34,
                        "CHECK failed: (byte_size_before_serialization) == (byte_size_after_serialization): "
                       );
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (pLVar1,"Protocol message was modified concurrently during serialization.");
    google::protobuf::internal::LogFinisher::operator=(aLStack_38,pLVar1);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_34);
  }
  if (param_1 != param_3) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/message_lite.cc",0x41);
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_34,
                        "CHECK failed: (bytes_produced_by_serialization) == (byte_size_before_serialization): "
                       );
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (pLVar1,
                        "Byte size calculation and serialization were inconsistent.  This may indicate a bug in protocol buffers or it may be caused by concurrent modification of the message."
                       );
    google::protobuf::internal::LogFinisher::operator=(aLStack_38,pLVar1);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_34);
  }
  google::protobuf::internal::LogMessage::LogMessage
            (aLStack_34,3,"google/protobuf/message_lite.cc",0x45);
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (aLStack_34,"This shouldn\'t be called if all the sizes are equal.");
  google::protobuf::internal::LogFinisher::operator=(aLStack_38,pLVar1);
  google::protobuf::internal::LogMessage::~LogMessage(aLStack_34);
  return;
}
