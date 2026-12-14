// 功能：实现 GenerateGetEnumDescriptorSpecializations：查询、读取或获取所需数据；调用 google::protobuf::compiler::cpp::EnumGenerator::GenerateGetEnumDescriptorSpecializations、ClassName_abi_cxx11_、google::protobuf::io::Printer::Print、GetEnumDescriptor< $classname$>、$classname$_descri…
// 名称：GenerateGetEnumDescriptorSpecializations
// 地址：0x4080c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::EnumGenerator::GenerateGetEnumDescriptorSpecializations(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::EnumGenerator::GenerateGetEnumDescriptorSpecializations
          (EnumGenerator *this,Printer *param_1)

{
  undefined1 *local_28 [2];
  undefined1 auStack_20 [20];

  if (*(int *)(*(int *)(*(int *)(*(EnumDescriptor **)this + 8) + 0x44) + 0x28) == 3) {
    return;
  }
  ClassName_abi_cxx11_((cpp *)local_28,*(EnumDescriptor **)this,true);
  google::protobuf::io::Printer::Print
            ((char *)param_1,
             "template <>\ninline const EnumDescriptor* GetEnumDescriptor< $classname$>() {\n  return $classname$_descriptor();\n}\n"
             ,(string *)0x71bec);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  return;
}
