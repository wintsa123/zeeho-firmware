// 功能：实现 GenerateSharedDestructorCode：清理、释放相关资源或注销对象；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateSharedDestructorCode、google::protobuf::io::Printer::Print、$classname$::SharedDtor、google::protobuf::io::Printer::Indent、FieldGeneratorMap::get，使用字符串…
// 名称：GenerateSharedDestructorCode
// 地址：0x4aab0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateSharedDestructorCode(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateSharedDestructorCode
          (MessageGenerator *this,Printer *param_1)

{
  int *piVar1;
  FieldDescriptor *pFVar2;
  int iVar3;
  int iVar4;
  FileDescriptor *pFVar5;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  google::protobuf::io::Printer::Print
            ((char *)param_1,"void $classname$::SharedDtor() {\n",(string *)0x71bec);
  google::protobuf::io::Printer::Indent();
  iVar3 = *(int *)this;
  if (0 < *(int *)(iVar3 + 0x18)) {
    iVar4 = 0;
    do {
      while( true ) {
        piVar1 = (int *)FieldGeneratorMap::get
                                  ((FieldGeneratorMap *)(this + 0x38),
                                   (FieldDescriptor *)(iVar4 * 0x48 + *(int *)(iVar3 + 0x1c)));
        if (*(code **)(*piVar1 + 0x28) == FieldGenerator::GenerateDestructorCode) break;
        iVar4 = iVar4 + 1;
        (**(code **)(*piVar1 + 0x28))(piVar1,param_1);
        iVar3 = *(int *)this;
        if (*(int *)(iVar3 + 0x18) <= iVar4) goto LAB_0004ab22;
      }
      iVar3 = *(int *)this;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar3 + 0x18));
  }
LAB_0004ab22:
  pFVar5 = *(FileDescriptor **)(iVar3 + 8);
  local_58[0] = auStack_50;
  std::__cxx11::string::_M_construct<char_const*>((string *)local_58,"","",0);
  local_40[0] = auStack_38;
  std::__cxx11::string::_M_construct<char_const*>((cpp *)local_40,"","",0);
  PrintHandlingOptionalStaticInitializers
            (pFVar5,param_1,"if (this != default_instance_) {\n",
             "if (this != &default_instance()) {\n",(char *)0x0,(string *)local_58,(char *)0x0,
             (string *)local_40);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  iVar3 = *(int *)this;
  if (0 < *(int *)(iVar3 + 0x18)) {
    iVar4 = 0;
    do {
      while ((pFVar2 = (FieldDescriptor *)(iVar4 * 0x48 + *(int *)(iVar3 + 0x1c)),
             *(int *)(pFVar2 + 0x1c) != 3 &&
             ((&FieldDescriptor::kTypeToCppTypeMap)[*(int *)(pFVar2 + 0x18)] == 10))) {
        FieldName_abi_cxx11_((cpp *)local_40,pFVar2);
        google::protobuf::io::Printer::Print
                  ((char *)param_1,"  delete $name$_;\n",(string *)0x7ecac);
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        iVar3 = *(int *)this;
        iVar4 = iVar4 + 1;
        if (*(int *)(iVar3 + 0x18) <= iVar4) goto LAB_0004abee;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(iVar3 + 0x18));
  }
LAB_0004abee:
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
