// 功能：实现 GenerateDescriptorMethods：处理相关业务逻辑；调用 google::protobuf::compiler::java::MessageGenerator::GenerateDescriptorMethods、ClassName_abi_cxx11_、FUN_0005bbd0、google::protobuf::io::Printer::Print、getDescriptor，使用字符串 "public static final com.google.protobuf.Descr……
// 名称：GenerateDescriptorMethods
// 地址：0x5bcd0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::MessageGenerator::GenerateDescriptorMethods(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::MessageGenerator::GenerateDescriptorMethods
          (MessageGenerator *this,Printer *param_1)

{
  Descriptor *pDVar1;
  undefined1 *local_60 [2];
  undefined1 auStack_58 [16];
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  pDVar1 = *(Descriptor **)this;
  if (*(int *)(*(int *)(*(FileDescriptor **)(pDVar1 + 8) + 0x44) + 0x28) != 3) {
    if (*(char *)(*(int *)(pDVar1 + 0x10) + 0x31) == '\0') {
      ClassName_abi_cxx11_((java *)local_48,*(FileDescriptor **)(pDVar1 + 8));
      FUN_0005bbd0(local_30,*(undefined4 *)this);
      google::protobuf::io::Printer::Print
                ((char *)param_1,
                 "public static final com.google.protobuf.Descriptors.Descriptor\n    getDescriptor() {\n  return $fileclass$.internal_$identifier$_descriptor;\n}\n\n"
                 ,(string *)"fileclass",(char *)local_48,(string *)"identifier");
      if (local_30[0] != auStack_28) {
        operator_delete(local_30[0]);
      }
      if (local_48[0] != auStack_40) {
        operator_delete(local_48[0]);
      }
      pDVar1 = *(Descriptor **)this;
    }
    ClassName_abi_cxx11_((java *)local_60,pDVar1);
    ClassName_abi_cxx11_((java *)local_48,*(FileDescriptor **)(*(int *)this + 8));
    FUN_0005bbd0(local_30,*(undefined4 *)this);
    google::protobuf::io::Printer::Print
              ((char *)param_1,
               "protected com.google.protobuf.GeneratedMessage.FieldAccessorTable\n    internalGetFieldAccessorTable() {\n  return $fileclass$.internal_$identifier$_fieldAccessorTable\n      .ensureFieldAccessorsInitialized(\n          $classname$.class, $classname$.Builder.class);\n}\n\n"
               ,(string *)0x71bec,(char *)local_60,(string *)"fileclass",(char *)local_48,
               (string *)"identifier");
    if (local_30[0] != auStack_28) {
      operator_delete(local_30[0]);
    }
    if (local_48[0] != auStack_40) {
      operator_delete(local_48[0]);
    }
    if (local_60[0] != auStack_58) {
      operator_delete(local_60[0]);
    }
  }
  return;
}
