// 功能：实现 GenerateStructors：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateStructors、SuperClassName_abi_cxx11_、google::protobuf::io::Printer::Print、$classname$::$classname$、$superclass$，使用字符串 "$classname$::$classname$() : $superclass$()…"，并…
// 名称：GenerateStructors
// 地址：0x4ac54
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateStructors(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateStructors
          (MessageGenerator *this,Printer *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  FileDescriptor *pFVar3;
  FieldDescriptor *pFVar4;
  int iVar5;
  MessageGenerator *pMVar6;
  char *pcVar7;
  Descriptor *this_00;
  undefined1 *local_70 [2];
  undefined1 auStack_68 [16];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 *local_40 [2];
  undefined1 auStack_38 [20];

  this_00 = (Descriptor *)local_70;
  pMVar6 = this + 4;
  SuperClassName_abi_cxx11_(this_00);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "$classname$::$classname$()\n  : $superclass$() {\n  SharedCtor();\n}\n",
             (string *)0x71bec,(char *)pMVar6,(string *)"superclass");
  google::protobuf::io::Printer::Print
            ((char *)param_1,"\nvoid $classname$::InitAsDefaultInstance() {\n",(string *)0x71bec);
  iVar1 = *(int *)this;
  if (0 < *(int *)(iVar1 + 0x18)) {
    iVar5 = 0;
    do {
      while ((pFVar4 = (FieldDescriptor *)(iVar5 * 0x48 + *(int *)(iVar1 + 0x1c)),
             *(int *)(pFVar4 + 0x1c) != 3 &&
             ((&FieldDescriptor::kTypeToCppTypeMap)[*(int *)(pFVar4 + 0x18)] == 10))) {
        pFVar3 = *(FileDescriptor **)(iVar1 + 8);
        FieldName_abi_cxx11_((cpp *)local_58,pFVar4);
        FieldMessageTypeName_abi_cxx11_((cpp *)local_40,pFVar4);
        PrintHandlingOptionalStaticInitializers
                  (pFVar3,param_1,"  $name$_ = const_cast< $type$*>(&$type$::default_instance());\n"
                   ,
                   "  $name$_ = const_cast< $type$*>(\n      $type$::internal_default_instance());\n"
                   ,"name",(string *)local_58,"type",(string *)local_40);
        if (local_40[0] != auStack_38) {
          operator_delete(local_40[0]);
        }
        if (local_58[0] != auStack_50) {
          operator_delete(local_58[0]);
        }
        iVar1 = *(int *)this;
        iVar5 = iVar5 + 1;
        if (*(int *)(iVar1 + 0x18) <= iVar5) goto LAB_0004ad3e;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(iVar1 + 0x18));
  }
LAB_0004ad3e:
  google::protobuf::io::Printer::Print((char *)param_1);
  pcVar7 = "superclass";
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "$classname$::$classname$(const $classname$& from)\n  : $superclass$() {\n  SharedCtor();\n  MergeFrom(from);\n}\n\n"
             ,(string *)0x71bec,(char *)pMVar6,(string *)"superclass");
  GenerateSharedConstructorCode(this,param_1);
  google::protobuf::io::Printer::Print
            ((char *)param_1,"$classname$::~$classname$() {\n  SharedDtor();\n}\n\n",
             (string *)0x71bec);
  GenerateSharedDestructorCode(this,param_1);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "void $classname$::SetCachedSize(int size) const {\n  GOOGLE_SAFE_CONCURRENT_WRITES_BEGIN();\n  _cached_size_ = size;\n  GOOGLE_SAFE_CONCURRENT_WRITES_END();\n}\n"
             ,(string *)0x71bec);
  puVar2 = *(undefined4 **)(*(int *)this + 8);
  if ((*(int *)(puVar2[0x11] + 0x28) != 3) &&
     (*(char *)(*(int *)(*(int *)this + 0x10) + 0x31) == '\0')) {
    this_00 = (Descriptor *)local_40;
    GlobalAddDescriptorsName((cpp *)this_00,(string *)*puVar2);
    pcVar7 = "adddescriptorsname";
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "const ::google::protobuf::Descriptor* $classname$::descriptor() {\n  protobuf_AssignDescriptorsOnce();\n  return $classname$_descriptor_;\n}\n\n"
               ,(string *)0x71bec,(char *)pMVar6,(string *)"adddescriptorsname");
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
  }
  google::protobuf::io::Printer::Print
            ((char *)param_1,"const $classname$& $classname$::default_instance() {\n",
             (string *)0x71bec);
  pFVar3 = *(FileDescriptor **)(*(int *)this + 8);
  GlobalAddDescriptorsName((cpp *)local_58,*(string **)pFVar3);
  local_40[0] = auStack_38;
  std::__cxx11::string::_M_construct<char_const*>((cpp *)local_40,"","",0,pcVar7,this_00);
  PrintHandlingOptionalStaticInitializers
            (pFVar3,param_1,"  if (default_instance_ == NULL) $adddescriptorsname$();\n",
             "  $adddescriptorsname$();\n","adddescriptorsname",(string *)local_58,(char *)0x0,
             (string *)local_40);
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (local_58[0] != auStack_50) {
    operator_delete(local_58[0]);
  }
  GlobalAddDescriptorsName((cpp *)local_40,(string *)**(undefined4 **)(*(int *)this + 8));
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "  return *default_instance_;\n}\n\n$classname$* $classname$::default_instance_ = NULL;\n\n$classname$* $classname$::New() const {\n  return new $classname$;\n}\n"
             ,(string *)0x71bec,(char *)pMVar6,(string *)"adddescriptorsname");
  if (local_40[0] != auStack_38) {
    operator_delete(local_40[0]);
  }
  if (local_70[0] != auStack_68) {
    operator_delete(local_70[0]);
  }
  return;
}
