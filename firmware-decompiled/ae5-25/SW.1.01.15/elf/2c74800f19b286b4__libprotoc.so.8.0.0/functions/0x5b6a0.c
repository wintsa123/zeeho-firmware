// 功能：实现 GenerateEqualsAndHashCode：处理相关业务逻辑；调用 google::protobuf::compiler::java::MessageGenerator::GenerateEqualsAndHashCode、google::protobuf::io::Printer::Print、google::protobuf::io::Printer::Indent、ClassName_abi_cxx11_、nif，使用字符串 "if (obj == this) { return true;…
// 名称：GenerateEqualsAndHashCode
// 地址：0x5b6a0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateEqualsAndHashCode(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateEqualsAndHashCode
          (MessageGenerator *this,Printer *param_1)

{
  int *piVar1;
  int iVar2;
  FieldDescriptor *pFVar3;
  int iVar4;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  ClassName_abi_cxx11_((java *)local_40,*(Descriptor **)this);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "if (obj == this) {\n return true;\n}\nif (!(obj instanceof $classname$)) {\n  return super.equals(obj);\n}\n$classname$ other = ($classname$) obj;\n\n"
             ,(string *)0x71bec);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  iVar2 = *(int *)this;
  if (0 < *(int *)(iVar2 + 0x18)) {
    iVar4 = 0;
    do {
      pFVar3 = (FieldDescriptor *)(iVar4 * 0x48 + *(int *)(iVar2 + 0x1c));
      if (*(int *)(pFVar3 + 0x1c) != 3) {
        UnderscoresToCapitalizedCamelCase_abi_cxx11_((FieldDescriptor *)local_40);
        google::protobuf::io::Printer::Print
                  ((char *)param_1,
                   "result = result && (has$name$() == other.has$name$());\nif (has$name$()) {\n",
                   (string *)0x7ecac);
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        google::protobuf::io::Printer::Indent();
      }
      piVar1 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 4),pFVar3);
      (**(code **)(*piVar1 + 0x44))(piVar1,param_1);
      if (*(int *)(pFVar3 + 0x1c) != 3) {
        google::protobuf::io::Printer::Outdent();
        google::protobuf::io::Printer::Print((char *)param_1);
      }
      iVar2 = *(int *)this;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar2 + 0x18));
  }
  if ((*(int *)(*(int *)(*(int *)(iVar2 + 8) + 0x44) + 0x28) != 3) &&
     (google::protobuf::io::Printer::Print((char *)param_1), 0 < *(int *)(*(int *)this + 0x30))) {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  iVar2 = *(int *)this;
  if (0 < *(int *)(iVar2 + 0x18)) {
    iVar4 = 0;
    do {
      pFVar3 = (FieldDescriptor *)(iVar4 * 0x48 + *(int *)(iVar2 + 0x1c));
      if (*(int *)(pFVar3 + 0x1c) != 3) {
        UnderscoresToCapitalizedCamelCase_abi_cxx11_((FieldDescriptor *)local_40);
        google::protobuf::io::Printer::Print
                  ((char *)param_1,"if (has$name$()) {\n",(string *)0x7ecac);
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        google::protobuf::io::Printer::Indent();
      }
      piVar1 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 4),pFVar3);
      (**(code **)(*piVar1 + 0x48))(piVar1,param_1);
      if (*(int *)(pFVar3 + 0x1c) != 3) {
        google::protobuf::io::Printer::Outdent();
        google::protobuf::io::Printer::Print((char *)param_1);
      }
      iVar2 = *(int *)this;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar2 + 0x18));
  }
  if ((*(int *)(*(int *)(*(int *)(iVar2 + 8) + 0x44) + 0x28) != 3) && (0 < *(int *)(iVar2 + 0x30)))
  {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
