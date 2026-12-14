// 功能：实现 GenerateDescriptorDeclarations：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateDescriptorDeclarations、google::protobuf::io::Printer::Print、ClassName_abi_cxx11_、operator_delete，使用字符串 "const ::google::protobuf::Descriptor* $name$_…"，…
// 名称：GenerateDescriptorDeclarations
// 地址：0x49b74
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateDescriptorDeclarations(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateDescriptorDeclarations
          (MessageGenerator *this,Printer *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "const ::google::protobuf::Descriptor* $name$_descriptor_ = NULL;\nconst ::google::protobuf::internal::GeneratedMessageReflection*\n  $name$_reflection_ = NULL;\n"
             ,(string *)0x7ecac);
  iVar1 = *(int *)this;
  if (0 < *(int *)(iVar1 + 0x20)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      GenerateDescriptorDeclarations(*(MessageGenerator **)(*(int *)(this + 0x40) + iVar1),param_1);
      iVar1 = *(int *)this;
    } while (iVar2 < *(int *)(iVar1 + 0x20));
  }
  if (0 < *(int *)(iVar1 + 0x28)) {
    iVar2 = 0;
    do {
      ClassName_abi_cxx11_
                ((cpp *)local_38,(EnumDescriptor *)(*(int *)(iVar1 + 0x2c) + iVar2 * 0x20),false);
      google::protobuf::io::Printer::Print
                ((char *)param_1,
                 "const ::google::protobuf::EnumDescriptor* $name$_descriptor_ = NULL;\n",
                 (string *)0x7ecac);
      if (local_38[0] != auStack_30) {
        operator_delete(local_38[0]);
      }
      iVar1 = *(int *)this;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x28));
  }
  return;
}
