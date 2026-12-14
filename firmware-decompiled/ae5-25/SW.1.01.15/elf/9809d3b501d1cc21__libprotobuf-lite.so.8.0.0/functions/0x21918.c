// 功能：实现 MergeFromCodedStream：复制、移动或整理数据；调用 google::protobuf::MessageLite::MergeFromCodedStream、internal::LogMessage::LogMessage、FUN_0002147c、operator_delete、internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/message_lite.cc"，根据条件分支处理，读写参数对象字段。
// 名称：MergeFromCodedStream
// 地址：0x21918
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::MergeFromCodedStream(google::protobuf::io::CodedInputStream*) */

int google::protobuf::MessageLite::MergeFromCodedStream(CodedInputStream *param_1)

{
  int iVar1;
  int iVar2;
  LogMessage *pLVar3;
  LogFinisher aLStack_58 [4];
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  LogMessage aLStack_3c [40];

  iVar1 = (**(code **)(*(int *)param_1 + 0x20))();
  iVar2 = 0;
  if ((iVar1 == 0) || (iVar2 = (**(code **)(*(int *)param_1 + 0x14))(param_1), iVar2 != 0)) {
    return iVar2;
  }
  internal::LogMessage::LogMessage(aLStack_3c,2,"google/protobuf/message_lite.cc",0x7b);
  FUN_0002147c((string *)local_54,param_1);
  pLVar3 = (LogMessage *)internal::LogMessage::operator<<(aLStack_3c,(string *)local_54);
  internal::LogFinisher::operator=(aLStack_58,pLVar3);
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  internal::LogMessage::~LogMessage(aLStack_3c);
  return 0;
}
