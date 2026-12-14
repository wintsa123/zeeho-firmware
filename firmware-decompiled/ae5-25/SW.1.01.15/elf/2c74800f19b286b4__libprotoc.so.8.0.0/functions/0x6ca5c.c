// 功能：实现 PrintExtensionsInDescriptor：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::PrintExtensionsInDescriptor、std::__cxx11::string::_M_construct<char_const*>、PrintFieldDescriptorsInDescriptor、operator_delete，使用字符串 "extensions"，根据条件分支处理，返回处理结果。
// 名称：PrintExtensionsInDescriptor
// 地址：0x6ca5c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::PrintExtensionsInDescriptor(google::protobuf::Descriptor
   const&) const */

void __thiscall
google::protobuf::compiler::python::Generator::PrintExtensionsInDescriptor
          (Generator *this,Descriptor *param_1)

{
  undefined1 *local_30 [2];
  undefined1 auStack_28 [16];

  local_30[0] = auStack_28;
  std::__cxx11::string::_M_construct<char_const*>(local_30,"extensions","",0);
  PrintFieldDescriptorsInDescriptor
            ((Descriptor *)this,SUB41(param_1,0),(string *)0x1,(_func_int *)local_30,
             Descriptor::extension_count);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  return;
}
