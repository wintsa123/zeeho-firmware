// 功能：实现 PrintSerializedPbInterval<google::protobuf::ServiceDescriptor,google::protobuf::ServiceDescriptor…：输出日志或调试信息；调用 block、google::protobuf::ServiceDescriptor::CopyTo、google::protobuf::MessageLite::SerializeToString、std::__cxx11::string::find、google::protobuf…
// 名称：PrintSerializedPbInterval<google::protobuf::ServiceDescriptor,google::protobuf::ServiceDescriptorProto>
// 地址：0x6ec60
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0006ecec) */
/* void
   google::protobuf::compiler::python::Generator::PrintSerializedPbInterval<google::protobuf::ServiceDescriptor,
   google::protobuf::ServiceDescriptorProto>(google::protobuf::ServiceDescriptor const&,
   google::protobuf::ServiceDescriptorProto&) const */

void __thiscall
google::protobuf::compiler::python::Generator::
PrintSerializedPbInterval<google::protobuf::ServiceDescriptor,google::protobuf::ServiceDescriptorProto>
          (Generator *this,ServiceDescriptor *param_1,ServiceDescriptorProto *param_2)

{
  int iVar1;
  LogMessage *pLVar2;
  char *pcVar3;
  undefined1 local_64 [16];
  undefined1 *local_54 [2];
  undefined1 auStack_4c [16];
  undefined1 *local_3c [2];
  undefined1 auStack_34 [28];

  google::protobuf::ServiceDescriptor::CopyTo((ServiceDescriptorProto *)param_1);
  local_64[0] = 0;
  google::protobuf::MessageLite::SerializeToString((string *)param_2);
  iVar1 = std::__cxx11::string::find((char *)(this + 0xc),(uint)local_64,0);
  if (iVar1 < 0) {
    google::protobuf::internal::LogMessage::LogMessage
              ((LogMessage *)local_3c,3,"google/protobuf/compiler/python/python_generator.cc",0x403)
    ;
    pLVar2 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       ((LogMessage *)local_3c,"CHECK failed: (offset) >= (0): ");
    google::protobuf::internal::LogFinisher::operator=((LogFinisher *)local_54,pLVar2);
    google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)local_3c);
  }
  pcVar3 = *(char **)(this + 0x24);
  google::protobuf::SimpleItoa_abi_cxx11_((int)local_54);
  google::protobuf::SimpleItoa_abi_cxx11_((uint)local_3c);
  google::protobuf::io::Printer::Print
            (pcVar3,"serialized_start=$serialized_start$,\nserialized_end=$serialized_end$,\n",
             (string *)"serialized_start",(char *)local_54,(string *)"serialized_end");
  if (local_3c[0] != auStack_34) {
    operator_delete(local_3c[0]);
  }
  if (local_54[0] != auStack_4c) {
    operator_delete(local_54[0]);
  }
  return;
}
