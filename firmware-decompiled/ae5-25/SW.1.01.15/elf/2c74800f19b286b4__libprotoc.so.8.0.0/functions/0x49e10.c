// 功能：实现 GenerateOffsets：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateOffsets、google::protobuf::SimpleItoa_abi_cxx11_、google::protobuf::io::Printer::Print、operator_delete、google::protobuf::io::Printer::Indent，使用字符串 "static const int $cla…
// 名称：GenerateOffsets
// 地址：0x49e10
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateOffsets(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateOffsets
          (MessageGenerator *this,Printer *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  google::protobuf::SimpleItoa_abi_cxx11_((int)local_40);
  google::protobuf::io::Printer::Print
            ((char *)param_1,"static const int $classname$_offsets_[$field_count$] = {\n",
             (string *)0x71bec,(char *)(this + 4),(string *)"field_count");
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  google::protobuf::io::Printer::Indent();
  iVar1 = *(int *)this;
  if (0 < *(int *)(iVar1 + 0x18)) {
    iVar2 = 0;
    do {
      FieldName_abi_cxx11_
                ((cpp *)local_40,(FieldDescriptor *)(iVar2 * 0x48 + *(int *)(iVar1 + 0x1c)));
      google::protobuf::io::Printer::Print
                ((char *)param_1,
                 "GOOGLE_PROTOBUF_GENERATED_MESSAGE_FIELD_OFFSET($classname$, $name$_),\n",
                 (string *)0x71bec,(char *)(this + 4),(string *)0x7ecac);
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      iVar1 = *(int *)this;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar1 + 0x18));
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
