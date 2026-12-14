// 功能：实现 GetJavaType：查询、读取或获取所需数据；调用 google::protobuf::compiler::java::GetJavaType、GetType、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage，使用字符串 "Can\'t get here."，并访问全局量 DAT_000803b8，根据条件分支处理。
// 名称：GetJavaType
// 地址：0x59810
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::GetJavaType(google::protobuf::FieldDescriptor const*) */

undefined4 google::protobuf::compiler::java::GetJavaType(FieldDescriptor *param_1)

{
  int iVar1;
  LogMessage *pLVar2;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  iVar1 = GetType(param_1);
  if (iVar1 - 1U < 0x12) {
    return *(undefined4 *)(&DAT_000803b8 + (iVar1 - 1U) * 4);
  }
  google::protobuf::internal::LogMessage::LogMessage(aLStack_2c,3,0x7fff8,0xfb);
  pLVar2 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<(aLStack_2c,"Can\'t get here.");
  google::protobuf::internal::LogFinisher::operator=(aLStack_30,pLVar2);
  google::protobuf::internal::LogMessage::~LogMessage(aLStack_2c);
  return 0;
}
