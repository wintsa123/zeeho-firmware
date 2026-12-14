// 功能：实现 GenerateRegistrationCode：处理相关业务逻辑；调用 google::protobuf::compiler::java::ExtensionGenerator::GenerateRegistrationCode、UnderscoresToCamelCase_abi_cxx11_、google::protobuf::io::Printer::Print、add、operator_delete，使用字符串 "registry.add($scope$.$name$); "，根据条件分支处理…
// 名称：GenerateRegistrationCode
// 地址：0x56058
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ExtensionGenerator::GenerateRegistrationCode(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::java::ExtensionGenerator::GenerateRegistrationCode
          (ExtensionGenerator *this,Printer *param_1)

{
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  UnderscoresToCamelCase_abi_cxx11_((FieldDescriptor *)local_30);
  google::protobuf::io::Printer::Print
            ((char *)param_1,"registry.add($scope$.$name$);\n",(string *)"scope",(char *)(this + 4),
             (string *)0x7ecac);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  return;
}
