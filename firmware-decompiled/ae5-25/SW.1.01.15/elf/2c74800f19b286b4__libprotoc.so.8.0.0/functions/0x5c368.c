// 功能：实现 GenerateParsingConstructor：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::compiler::java::MessageGenerator::GenerateParsingConstructor、FUN_0005b478、google::protobuf::io::Printer::Print、$classname$、google::protobuf::io::Printer::Indent，使用字符串 "private $classname$…
// 名称：GenerateParsingConstructor
// 地址：0x5c368
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateParsingConstructor(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateParsingConstructor
          (MessageGenerator *this,Printer *param_1)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *__s;
  FieldDescriptor *pFVar8;
  undefined4 *puVar9;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  pvVar1 = (void *)FUN_0005b478(*(undefined4 *)this);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "private $classname$(\n    com.google.protobuf.CodedInputStream input,\n    com.google.protobuf.ExtensionRegistryLite extensionRegistry)\n    throws com.google.protobuf.InvalidProtocolBufferException {\n"
             ,(string *)0x71bec);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((char *)param_1);
  iVar5 = *(int *)this;
  if (0 < *(int *)(iVar5 + 0x18)) {
    iVar6 = 0;
    iVar7 = 0;
    do {
      piVar2 = (int *)FieldGeneratorMap::get
                                ((FieldGeneratorMap *)(this + 4),
                                 (FieldDescriptor *)(iVar6 * 0x48 + *(int *)(iVar5 + 0x1c)));
      iVar3 = (**(code **)(*piVar2 + 0xc))();
      iVar5 = *(int *)this;
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + iVar3;
    } while (iVar6 < *(int *)(iVar5 + 0x18));
    iVar6 = iVar7 + 0x3e;
    if (-1 < iVar7 + 0x1f) {
      iVar6 = iVar7 + 0x1f;
    }
    if (0 < iVar7) {
      iVar5 = 0;
      do {
        GetBitFieldName_abi_cxx11_((int)local_40);
        google::protobuf::io::Printer::Print
                  ((char *)param_1,"int mutable_$bit_field_name$ = 0;\n",(string *)"bit_field_name")
        ;
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6 >> 5);
      iVar5 = *(int *)this;
    }
  }
  if (*(int *)(*(int *)(*(int *)(iVar5 + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  if (*(int *)(*(int *)(*(int *)(*(int *)this + 8) + 0x44) + 0x28) == 3) {
    __s = "";
  }
  else {
    __s = " unknownFields,";
  }
  local_40[0] = auStack_38;
  sVar4 = strlen(__s);
  std::__cxx11::string::_M_construct<char_const*>(local_40,__s,__s + sVar4,0);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "case 0:\n  done = true;\n  break;\ndefault: {\n  if (!parseUnknownField(input,$unknown_fields$\n                         extensionRegistry, tag)) {\n    done = true;\n  }\n  break;\n}\n"
             ,(string *)0x8365c);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (0 < *(int *)(*(int *)this + 0x18)) {
    iVar5 = 0;
    puVar9 = (undefined4 *)((int)pvVar1 + -4);
    do {
      while( true ) {
        puVar9 = puVar9 + 1;
        pFVar8 = (FieldDescriptor *)*puVar9;
        google::protobuf::SimpleItoa_abi_cxx11_((uint)local_40);
        google::protobuf::io::Printer::Print
                  ((char *)param_1,"case $tag$: {\n",(string *)&DAT_00071c9c);
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        google::protobuf::io::Printer::Indent();
        piVar2 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 4),pFVar8);
        (**(code **)(*piVar2 + 0x2c))(piVar2,param_1);
        google::protobuf::io::Printer::Outdent();
        google::protobuf::io::Printer::Print((char *)param_1);
        if ((*(int *)(pFVar8 + 0x1c) != 3) || (*(int *)(pFVar8 + 0x18) - 9U < 4)) break;
        google::protobuf::SimpleItoa_abi_cxx11_((uint)local_40);
        google::protobuf::io::Printer::Print
                  ((char *)param_1,"case $tag$: {\n",(string *)&DAT_00071c9c);
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        google::protobuf::io::Printer::Indent();
        piVar2 = (int *)FieldGeneratorMap::get((FieldGeneratorMap *)(this + 4),pFVar8);
        (**(code **)(*piVar2 + 0x30))(piVar2,param_1);
        google::protobuf::io::Printer::Outdent();
        google::protobuf::io::Printer::Print((char *)param_1);
        iVar5 = iVar5 + 1;
        if (*(int *)(*(int *)this + 0x18) <= iVar5) goto LAB_0005c5ae;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(*(int *)this + 0x18));
  }
LAB_0005c5ae:
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Indent();
  iVar5 = *(int *)this;
  if (0 < *(int *)(iVar5 + 0x18)) {
    iVar6 = 0;
    puVar9 = (undefined4 *)((int)pvVar1 + -4);
    do {
      puVar9 = puVar9 + 1;
      piVar2 = (int *)FieldGeneratorMap::get
                                ((FieldGeneratorMap *)(this + 4),(FieldDescriptor *)*puVar9);
      (**(code **)(*piVar2 + 0x34))(piVar2,param_1);
      iVar5 = *(int *)this;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(iVar5 + 0x18));
  }
  if (*(int *)(*(int *)(*(int *)(iVar5 + 8) + 0x44) + 0x28) != 3) {
    google::protobuf::io::Printer::Print((char *)param_1);
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Outdent();
  google::protobuf::io::Printer::Print((char *)param_1);
  if (pvVar1 != (void *)0x0) {
    operator_delete__(pvVar1);
  }
  return;
}
