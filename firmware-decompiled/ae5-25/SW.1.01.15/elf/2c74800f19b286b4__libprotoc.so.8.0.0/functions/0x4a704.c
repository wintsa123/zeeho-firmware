// 功能：功能未能确认；可见对 FieldName_abi_cxx11_、google::protobuf::io::Printer::Print 的调用。
// 名称：GenerateSerializeOneField
// 地址：0x4a704
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateSerializeOneField(google::protobuf::io::Printer*,
   google::protobuf::FieldDescriptor const*, bool) */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateSerializeOneField
          (MessageGenerator *this,Printer *param_1,FieldDescriptor *param_2,bool param_3)

{
  int *piVar1;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  FUN_0004a680(param_1,param_2);
  if (*(int *)(param_2 + 0x1c) != 3) {
    FieldName_abi_cxx11_((cpp *)local_30,param_2);
    google::protobuf::io::Printer::Print((char *)param_1,"if (has_$name$()) {\n",(string *)0x7ecac);
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
    google::protobuf::io::Printer::Indent();
  }
  if (param_3) {
    piVar1 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 0x38),param_2);
    (**(code **)(*piVar1 + 0x40))(piVar1,param_1);
  }
  else {
    piVar1 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 0x38),param_2);
    (**(code **)(*piVar1 + 0x3c))(piVar1,param_1);
  }
  if (*(int *)(param_2 + 0x1c) != 3) {
    google::protobuf::io::Printer::Outdent();
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
