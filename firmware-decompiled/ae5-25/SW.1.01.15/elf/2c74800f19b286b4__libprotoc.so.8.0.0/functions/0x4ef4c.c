// 功能：功能未能确认；可见对 google::protobuf::internal::LogMessage::LogMessage、LogMessage 的调用。
// 名称：FUN_0004ef4c
// 地址：0x4ef4c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ef4c(int param_1)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  if (param_1 - 1U < 0x12) {
    return *(undefined4 *)(&DAT_0007a24c + (param_1 - 1U) * 4);
  }
  google::protobuf::internal::LogMessage::LogMessage
            (aLStack_2c,3,"google/protobuf/compiler/cpp/cpp_primitive_field.cc",0x4e);
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<(aLStack_2c,"Can\'t get here.");
  google::protobuf::internal::LogFinisher::operator=(aLStack_30,pLVar1);
  google::protobuf::internal::LogMessage::~LogMessage(aLStack_2c);
  return 0xffffffff;
}
