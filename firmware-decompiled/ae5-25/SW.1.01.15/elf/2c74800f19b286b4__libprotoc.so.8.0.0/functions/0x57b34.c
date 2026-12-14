// 功能：实现 get：查询、读取或获取所需数据；调用 google::protobuf::compiler::java::FieldGeneratorMap::get、google::protobuf::internal::LogMessage::LogMessage、containing_type、google::protobuf::internal::LogMessage::~LogMessage，使用字符串 "google/protobuf/compiler/java/java_field.cc"，根据条件分支…
// 名称：get
// 地址：0x57b34
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::FieldGeneratorMap::get(google::protobuf::FieldDescriptor
   const*) const */

undefined4 __thiscall
google::protobuf::compiler::java::FieldGeneratorMap::get
          (FieldGeneratorMap *this,FieldDescriptor *param_1)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_38 [4];
  LogMessage aLStack_34 [36];

  if (*(int *)this != *(int *)(param_1 + 0x24)) {
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_34,3,"google/protobuf/compiler/java/java_field.cc",0x7e);
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (aLStack_34,"CHECK failed: (field->containing_type()) == (descriptor_): ");
    google::protobuf::internal::LogFinisher::operator=(aLStack_38,pLVar1);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_34);
  }
  if (param_1[0x20] == (FieldDescriptor)0x0) {
    return *(undefined4 *)
            (*(int *)(this + 4) +
            ((int)param_1 - *(int *)(*(int *)(param_1 + 0x24) + 0x1c) >> 3) * -0x1c71c71c);
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    return *(undefined4 *)
            (*(int *)(this + 4) +
            ((int)param_1 - *(int *)(*(int *)(param_1 + 0x10) + 0x40) >> 3) * -0x1c71c71c);
  }
  return *(undefined4 *)
          (*(int *)(this + 4) +
          ((int)param_1 - *(int *)(*(int *)(param_1 + 0x28) + 0x3c) >> 3) * -0x1c71c71c);
}
