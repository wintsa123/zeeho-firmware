// 功能：实现 GenerateSharedConstructorCode：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateSharedConstructorCode、google::protobuf::io::Printer::Print、$classname$::SharedCtor、google::protobuf::io::Printer::Indent、FieldGeneratorMap::get…
// 名称：GenerateSharedConstructorCode
// 地址：0x49ef8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateSharedConstructorCode(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateSharedConstructorCode
          (MessageGenerator *this,Printer *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  google::protobuf::io::Printer::Print
            ((char *)param_1,"void $classname$::SharedCtor() {\n",(string *)0x71bec);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((char *)param_1);
  iVar2 = *(int *)this;
  if (0 < *(int *)(iVar2 + 0x18)) {
    iVar3 = 0;
    do {
      piVar1 = (int *)FieldGeneratorMap::get
                                ((FieldGeneratorMap *)(this + 0x38),
                                 (FieldDescriptor *)(iVar3 * 0x48 + *(int *)(iVar2 + 0x1c)));
      iVar3 = iVar3 + 1;
      (**(code **)(*piVar1 + 0x24))(piVar1,param_1);
      iVar2 = *(int *)this;
    } while (iVar3 < *(int *)(iVar2 + 0x18));
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
