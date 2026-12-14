// 功能：实现 GenerateSwap：复制、移动或整理数据；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateSwap、google::protobuf::io::Printer::Print、$classname$::Swap、google::protobuf::io::Printer::Indent、FieldGeneratorMap::get，使用字符串 "void $classname$::Swap($classname$* othe…
// 名称：GenerateSwap
// 地址：0x4a1f4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateSwap(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateSwap
          (MessageGenerator *this,Printer *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  google::protobuf::io::Printer::Print
            ((char *)param_1,"void $classname$::Swap($classname$* other) {\n",(string *)0x71bec);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  iVar2 = *(int *)this;
  if (*(int *)(*(int *)(*(int *)(iVar2 + 8) + 0x44) + 0x28) == 2) {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  else {
    if (0 < *(int *)(iVar2 + 0x18)) {
      iVar4 = 0;
      do {
        piVar1 = (int *)FieldGeneratorMap::get
                                  ((FieldGeneratorMap *)(this + 0x38),
                                   (FieldDescriptor *)(iVar4 * 0x48 + *(int *)(iVar2 + 0x1c)));
        iVar4 = iVar4 + 1;
        (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
        iVar2 = *(int *)this;
      } while (iVar4 < *(int *)(iVar2 + 0x18));
      if (0 < *(int *)(iVar2 + 0x18)) {
        iVar4 = 0;
        do {
          google::protobuf::SimpleItoa_abi_cxx11_((int)local_38);
          google::protobuf::io::Printer::Print
                    ((char *)param_1,"std::swap(_has_bits_[$i$], other->_has_bits_[$i$]);\n",
                     (string *)&DAT_00075974);
          if (local_38[0] != auStack_30) {
            operator_delete(local_38[0]);
          }
          iVar2 = *(int *)this;
          iVar4 = iVar4 + 1;
          iVar3 = *(int *)(iVar2 + 0x18) + 0x1f;
          if (iVar3 < 0) {
            iVar3 = *(int *)(iVar2 + 0x18) + 0x3e;
          }
        } while (iVar4 < iVar3 >> 5);
      }
    }
    if (*(int *)(*(int *)(*(int *)(iVar2 + 8) + 0x44) + 0x28) != 3) {
      google::protobuf::io::Printer::Print((char *)param_1);
    }
    google::protobuf::io::Printer::Print((char *)param_1);
    if (0 < *(int *)(*(int *)this + 0x30)) {
      google::protobuf::io::Printer::Print((char *)param_1);
    }
  }
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
