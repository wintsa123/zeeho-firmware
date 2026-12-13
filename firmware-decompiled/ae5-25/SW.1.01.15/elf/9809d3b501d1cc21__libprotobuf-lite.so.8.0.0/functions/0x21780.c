// 功能：功能未能确认；可见对 internal::LogMessage::LogMessage、LogMessage 的调用。
// 名称：ParseFromCodedStream
// 地址：0x21780
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::ParseFromCodedStream(google::protobuf::io::CodedInputStream*) */

int __thiscall
google::protobuf::MessageLite::ParseFromCodedStream(MessageLite *this,CodedInputStream *param_1)

{
  int iVar1;
  int iVar2;
  LogMessage *pLVar3;
  LogFinisher aLStack_58 [4];
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  LogMessage aLStack_3c [40];

  (**(code **)(*(int *)this + 0x10))();
  iVar1 = (**(code **)(*(int *)this + 0x20))(this,param_1);
  iVar2 = 0;
  if ((iVar1 == 0) || (iVar2 = (**(code **)(*(int *)this + 0x14))(this), iVar2 != 0)) {
    return iVar2;
  }
  internal::LogMessage::LogMessage(aLStack_3c,2,"google/protobuf/message_lite.cc",0x7b);
  FUN_0002147c((string *)local_54,this);
  pLVar3 = (LogMessage *)internal::LogMessage::operator<<(aLStack_3c,(string *)local_54);
  internal::LogFinisher::operator=(aLStack_58,pLVar3);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  internal::LogMessage::~LogMessage(aLStack_3c);
  return 0;
}
