// 功能：实现 GenerateCommonBuilderMethods：处理相关业务逻辑；调用 google::protobuf::compiler::java::MessageGenerator::GenerateCommonBuilderMethods、ClassName_abi_cxx11_、google::protobuf::io::Printer::Print、newBuilder、Builder，使用字符串 "// Construct using $classname$.newBuilder() p…"，…
// 名称：GenerateCommonBuilderMethods
// 地址：0x5be00
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateCommonBuilderMethods(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateCommonBuilderMethods
          (MessageGenerator *this,Printer *param_1)

{
  int *piVar1;
  int iVar2;
  Descriptor *pDVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  ClassName_abi_cxx11_((java *)local_40,*(Descriptor **)this);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "// Construct using $classname$.newBuilder()\nprivate Builder() {\n  maybeForceBuilderInitialization();\n}\n\n"
             ,(string *)0x71bec);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (*(int *)(*(int *)(*(int *)(*(Descriptor **)this + 8) + 0x44) + 0x28) == 3) {
LAB_0005be42:
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  else {
    ClassName_abi_cxx11_((java *)local_40,*(Descriptor **)this);
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "private Builder(\n    com.google.protobuf.GeneratedMessage.BuilderParent parent) {\n  super(parent);\n  maybeForceBuilderInitialization();\n}\n"
               ,(string *)0x71bec);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) == 3) goto LAB_0005be42;
    google::protobuf::io::Printer::Print((char *)param_1);
    google::protobuf::io::Printer::Indent();
    google::protobuf::io::Printer::Indent();
    iVar4 = *(int *)this;
    if (0 < *(int *)(iVar4 + 0x18)) {
      iVar5 = 0;
      do {
        piVar1 = (int *)FieldGeneratorMap::get
                                  ((FieldGeneratorMap *)(this + 4),
                                   (FieldDescriptor *)(iVar5 * 0x48 + *(int *)(iVar4 + 0x1c)));
        iVar5 = iVar5 + 1;
        (**(code **)(*piVar1 + 0x40))(piVar1,param_1);
        iVar4 = *(int *)this;
      } while (iVar5 < *(int *)(iVar4 + 0x18));
    }
    google::protobuf::io::Printer::Outdent();
    google::protobuf::io::Printer::Outdent();
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  ClassName_abi_cxx11_((java *)local_40,*(Descriptor **)this);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "private static Builder create() {\n  return new Builder();\n}\n\npublic Builder clear() {\n  super.clear();\n"
             ,(string *)0x71bec);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  google::protobuf::io::Printer::Indent();
  iVar4 = *(int *)this;
  if (0 < *(int *)(iVar4 + 0x18)) {
    iVar5 = 0;
    do {
      piVar1 = (int *)FieldGeneratorMap::get
                                ((FieldGeneratorMap *)(this + 4),
                                 (FieldDescriptor *)(iVar5 * 0x48 + *(int *)(iVar4 + 0x1c)));
      iVar5 = iVar5 + 1;
      (**(code **)(*piVar1 + 0x20))(piVar1,param_1);
      iVar4 = *(int *)this;
    } while (iVar5 < *(int *)(iVar4 + 0x18));
  }
  google::protobuf::io::Printer::Outdent();
  ClassName_abi_cxx11_((java *)local_40,*(Descriptor **)this);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "  return this;\n}\n\npublic Builder clone() {\n  return create().mergeFrom(buildPartial());\n}\n\n"
             ,(string *)0x71bec);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  pDVar3 = *(Descriptor **)this;
  if (*(int *)(*(int *)(*(FileDescriptor **)(pDVar3 + 8) + 0x44) + 0x28) != 3) {
    ClassName_abi_cxx11_((java *)local_58,*(FileDescriptor **)(pDVar3 + 8));
    FUN_0005bbd0((java *)local_40,*(undefined4 *)this);
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "public com.google.protobuf.Descriptors.Descriptor\n    getDescriptorForType() {\n  return $fileclass$.internal_$identifier$_descriptor;\n}\n\n"
               ,(string *)"fileclass",(char *)local_58,(string *)"identifier");
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    if (local_58[0] != auStack_50) {
      operator_delete(local_58[0]);
    }
    pDVar3 = *(Descriptor **)this;
  }
  ClassName_abi_cxx11_((java *)local_40,pDVar3);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "public $classname$ getDefaultInstanceForType() {\n  return $classname$.getDefaultInstance();\n}\n\n"
             ,(string *)0x71bec);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  ClassName_abi_cxx11_((java *)local_40,*(Descriptor **)this);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "public $classname$ build() {\n  $classname$ result = buildPartial();\n  if (!result.isInitialized()) {\n    throw newUninitializedMessageException(result);\n  }\n  return result;\n}\n\npublic $classname$ buildPartial() {\n  $classname$ result = new $classname$(this);\n"
             ,(string *)0x71bec);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  google::protobuf::io::Printer::Indent();
  iVar4 = *(int *)this;
  if (*(int *)(iVar4 + 0x18) < 1) goto LAB_0005c0ec;
  iVar7 = 0;
  iVar6 = 0;
  iVar5 = 0;
  do {
    piVar1 = (int *)FieldGeneratorMap::get
                              ((FieldGeneratorMap *)(this + 4),
                               (FieldDescriptor *)(iVar7 * 0x48 + *(int *)(iVar4 + 0x1c)));
    iVar7 = iVar7 + 1;
    iVar4 = (**(code **)(*piVar1 + 0xc))();
    iVar6 = iVar6 + iVar4;
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1);
    iVar4 = *(int *)this;
    iVar5 = iVar5 + iVar2;
  } while (iVar7 < *(int *)(iVar4 + 0x18));
  iVar4 = iVar6 + 0x3e;
  if (-1 < iVar6 + 0x1f) {
    iVar4 = iVar6 + 0x1f;
  }
  iVar7 = iVar5 + 0x3e;
  if (-1 < iVar5 + 0x1f) {
    iVar7 = iVar5 + 0x1f;
  }
  if (0 < iVar6) {
    iVar6 = 0;
    do {
      GetBitFieldName_abi_cxx11_((int)local_40);
      google::protobuf::io::Printer::Print
                ((char *)param_1,"int from_$bit_field_name$ = $bit_field_name$;\n",
                 (string *)"bit_field_name");
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar4 >> 5);
  }
  if (iVar5 < 1) {
    iVar4 = *(int *)this;
    if (*(int *)(iVar4 + 0x18) < 1) goto LAB_0005c0ec;
LAB_0005c084:
    iVar6 = 0;
    do {
      piVar1 = (int *)FieldGeneratorMap::get
                                ((FieldGeneratorMap *)(this + 4),
                                 (FieldDescriptor *)(iVar6 * 0x48 + *(int *)(iVar4 + 0x1c)));
      iVar6 = iVar6 + 1;
      (**(code **)(*piVar1 + 0x28))(piVar1,param_1);
      iVar4 = *(int *)this;
    } while (iVar6 < *(int *)(iVar4 + 0x18));
    if (iVar5 < 1) goto LAB_0005c0ec;
  }
  else {
    iVar4 = 0;
    do {
      GetBitFieldName_abi_cxx11_((int)local_40);
      google::protobuf::io::Printer::Print
                ((char *)param_1,"int to_$bit_field_name$ = 0;\n",(string *)"bit_field_name");
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      iVar4 = iVar4 + 1;
    } while (iVar7 >> 5 != iVar4);
    iVar4 = *(int *)this;
    if (0 < *(int *)(iVar4 + 0x18)) goto LAB_0005c084;
  }
  iVar4 = 0;
  do {
    GetBitFieldName_abi_cxx11_((int)local_40);
    google::protobuf::io::Printer::Print
              ((char *)param_1,"result.$bit_field_name$ = to_$bit_field_name$;\n",
               (string *)"bit_field_name");
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    iVar4 = iVar4 + 1;
  } while (iVar7 >> 5 != iVar4);
LAB_0005c0ec:
  google::protobuf::io::Printer::Outdent();
  pDVar3 = *(Descriptor **)this;
  if (*(int *)(*(int *)(*(int *)(pDVar3 + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((char *)param_1);
    pDVar3 = *(Descriptor **)this;
  }
  ClassName_abi_cxx11_((java *)local_40,pDVar3);
  google::protobuf::io::Printer::Print((char *)param_1,"  return result;\n}\n\n",(string *)0x71bec);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  pDVar3 = *(Descriptor **)this;
  iVar4 = *(int *)(*(int *)(*(int *)(pDVar3 + 8) + 0x44) + 0x28);
  if (iVar4 != 2) {
    if (iVar4 != 3) {
      ClassName_abi_cxx11_((java *)local_40,pDVar3);
      google::protobuf::io::Printer::Print
                ((char *)param_1,
                 "public Builder mergeFrom(com.google.protobuf.Message other) {\n  if (other instanceof $classname$) {\n    return mergeFrom(($classname$)other);\n  } else {\n    super.mergeFrom(other);\n    return this;\n  }\n}\n\n"
                 ,(string *)0x71bec);
      if (local_40[0] != auStack_38) {
        operator_delete(local_40[0]);
      }
      pDVar3 = *(Descriptor **)this;
    }
    ClassName_abi_cxx11_((java *)local_40,pDVar3);
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "public Builder mergeFrom($classname$ other) {\n  if (other == $classname$.getDefaultInstance()) return this;\n"
               ,(string *)0x71bec);
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
    google::protobuf::io::Printer::Indent();
    iVar4 = *(int *)this;
    if (0 < *(int *)(iVar4 + 0x18)) {
      iVar5 = 0;
      do {
        piVar1 = (int *)FieldGeneratorMap::get
                                  ((FieldGeneratorMap *)(this + 4),
                                   (FieldDescriptor *)(iVar5 * 0x48 + *(int *)(iVar4 + 0x1c)));
        iVar5 = iVar5 + 1;
        (**(code **)(*piVar1 + 0x24))(piVar1,param_1);
        iVar4 = *(int *)this;
      } while (iVar5 < *(int *)(iVar4 + 0x18));
    }
    google::protobuf::io::Printer::Outdent();
    if (*(int *)(*(int *)this + 0x30) < 1) {
      iVar4 = *(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28);
    }
    else {
      google::protobuf::io::Printer::Print((char *)param_1);
      iVar4 = *(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28);
    }
    if (iVar4 != 3) {
      google::protobuf::io::Printer::Print((char *)param_1);
    }
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  return;
}
