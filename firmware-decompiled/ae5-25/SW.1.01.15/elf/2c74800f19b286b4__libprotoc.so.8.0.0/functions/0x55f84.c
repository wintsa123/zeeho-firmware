// 功能：实现 GenerateNonNestedInitializationCode：处理相关业务逻辑；调用 google::protobuf::compiler::java::ExtensionGenerator::GenerateNonNestedInitializationCode、UnderscoresToCamelCase_abi_cxx11_、google::protobuf::SimpleItoa_abi_cxx11_、google::protobuf::io::Printer::Print、inter…
// 名称：GenerateNonNestedInitializationCode
// 地址：0x55f84
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ExtensionGenerator::GenerateNonNestedInitializationCode(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::ExtensionGenerator::GenerateNonNestedInitializationCode
          (ExtensionGenerator *this,Printer *param_1)

{
  undefined1 *local_40 [2];
  undefined1 auStack_38 [16];
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];

  if ((*(int *)(*(int *)this + 0x28) == 0) &&
     (*(int *)(*(int *)(*(int *)(*(int *)this + 0x10) + 0x44) + 0x28) != 3)) {
    UnderscoresToCamelCase_abi_cxx11_((FieldDescriptor *)local_40);
    google::protobuf::SimpleItoa_abi_cxx11_((int)local_28);
    google::protobuf::io::Printer::Print
              ((char *)param_1,"$name$.internalInit(descriptor.getExtensions().get($index$));\n",
               (string *)0x7ecac,(char *)local_40,(string *)"index");
    if (local_28[0] != auStack_20) {
      operator_delete(local_28[0]);
    }
    if (local_40[0] != auStack_38) {
      operator_delete(local_40[0]);
    }
  }
  return;
}
