// 功能：实现 GenerateBuilder：处理相关业务逻辑；调用 google::protobuf::compiler::java::MessageGenerator::GenerateBuilder、ClassName_abi_cxx11_、google::protobuf::io::Printer::Print、newBuilder、create，使用字符串 "public static Builder newBuilder() { return B…"，根据条件分支处理，包含循环遍历。
// 名称：GenerateBuilder
// 地址：0x5df38
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateBuilder(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateBuilder
          (MessageGenerator *this,Printer *param_1)

{
  int *piVar1;
  int iVar2;
  Descriptor *pDVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ClassName_abi_cxx11_((java *)local_40,*(Descriptor **)this);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "public static Builder newBuilder() { return Builder.create(); }\npublic Builder newBuilderForType() { return newBuilder(); }\npublic static Builder newBuilder($classname$ prototype) {\n  return newBuilder().mergeFrom(prototype);\n}\npublic Builder toBuilder() { return newBuilder(this); }\n\n"
             ,(string *)0x71bec);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  pDVar3 = *(Descriptor **)this;
  if (*(int *)(*(int *)(*(int *)(pDVar3 + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((char *)param_1);
    pDVar3 = *(Descriptor **)this;
  }
  WriteMessageDocComment(param_1,pDVar3);
  pDVar3 = *(Descriptor **)this;
  iVar5 = *(int *)(*(int *)(*(int *)(pDVar3 + 8) + 0x44) + 0x28);
  if (*(int *)(pDVar3 + 0x30) < 1) {
    if (iVar5 == 3) {
      ClassName_abi_cxx11_((java *)local_40,pDVar3);
      google::protobuf::io::Printer::Print
                ((char *)param_1,
                 "public static final class Builder extends\n    com.google.protobuf.GeneratedMessageLite.Builder<\n      $classname$, Builder>\n    implements $classname$OrBuilder {\n"
                 ,(string *)0x71bec);
    }
    else {
      ClassName_abi_cxx11_((java *)local_40,pDVar3);
      google::protobuf::io::Printer::Print
                ((char *)param_1,
                 "public static final class Builder extends\n    com.google.protobuf.GeneratedMessage.Builder<Builder>\n   implements $classname$OrBuilder {\n"
                 ,(string *)0x71bec);
    }
  }
  else if (iVar5 == 3) {
    ClassName_abi_cxx11_((java *)local_40,pDVar3);
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "public static final class Builder extends\n    com.google.protobuf.GeneratedMessageLite.ExtendableBuilder<\n      $classname$, Builder> implements $classname$OrBuilder {\n"
               ,(string *)0x71bec);
  }
  else {
    ClassName_abi_cxx11_((java *)local_40,pDVar3);
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "public static final class Builder extends\n    com.google.protobuf.GeneratedMessage.ExtendableBuilder<\n      $classname$, Builder> implements $classname$OrBuilder {\n"
               ,(string *)0x71bec);
  }
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  google::protobuf::io::Printer::Indent();
  GenerateDescriptorMethods(this,param_1);
  GenerateCommonBuilderMethods(this,param_1);
  iVar5 = *(int *)this;
  if (*(int *)(*(int *)(*(int *)(iVar5 + 8) + 0x44) + 0x28) != 2) {
    GenerateIsInitialized(this,param_1,1);
    GenerateBuilderParsingMethods(this,param_1);
    iVar5 = *(int *)this;
  }
  if (0 < *(int *)(iVar5 + 0x18)) {
    iVar6 = 0;
    iVar7 = 0;
    do {
      piVar1 = (int *)FieldGeneratorMap::get
                                ((FieldGeneratorMap *)(this + 4),
                                 (FieldDescriptor *)(iVar6 * 0x48 + *(int *)(iVar5 + 0x1c)));
      iVar6 = iVar6 + 1;
      iVar2 = (**(code **)(*piVar1 + 0xc))();
      iVar5 = *(int *)this;
      iVar4 = *(int *)(iVar5 + 0x18);
      iVar7 = iVar7 + iVar2;
    } while (iVar6 < iVar4);
    iVar5 = iVar7 + 0x3e;
    if (-1 < iVar7 + 0x1f) {
      iVar5 = iVar7 + 0x1f;
    }
    if (0 < iVar7) {
      iVar6 = 0;
      do {
        GetBitFieldName_abi_cxx11_((int)local_40);
        google::protobuf::io::Printer::Print
                  ((char *)param_1,"private int $bit_field_name$;\n",(string *)"bit_field_name");
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar5 >> 5);
      iVar4 = *(int *)(*(int *)this + 0x18);
    }
    if (0 < iVar4) {
      iVar5 = 0;
      do {
        google::protobuf::io::Printer::Print((char *)param_1);
        iVar6 = iVar5 * 0x48;
        iVar5 = iVar5 + 1;
        FUN_0005ba64(param_1,*(int *)(*(int *)this + 0x1c) + iVar6);
        piVar1 = (int *)FieldGeneratorMap::get
                                  ((FieldGeneratorMap *)(this + 4),
                                   (FieldDescriptor *)(*(int *)(*(int *)this + 0x1c) + iVar6));
        (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
      } while (iVar5 < *(int *)(*(int *)this + 0x18));
    }
  }
  google::protobuf::io::Printer::Print
            ((char *)param_1,"\n// @@protoc_insertion_point(builder_scope:$full_name$)\n",
             (string *)"full_name");
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
