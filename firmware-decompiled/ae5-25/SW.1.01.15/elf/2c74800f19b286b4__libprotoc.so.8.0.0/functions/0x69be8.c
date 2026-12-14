// 功能：实现 PrintServiceStub：输出日志或调试信息；调用 google::protobuf::compiler::python::Generator::PrintServiceStub、google::protobuf::io::Printer::Print、$class_name$_Stub、google::protobuf::io::Printer::Indent、std::__cxx11::string::_M_construct<char_const*>，使用字符串 "class $class…
// 名称：PrintServiceStub
// 地址：0x69be8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::PrintServiceStub(google::protobuf::ServiceDescriptor
   const&) const */

void google::protobuf::compiler::python::Generator::PrintServiceStub(ServiceDescriptor *param_1)

{
  char *pcVar1;
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  google::protobuf::io::Printer::Print
            (*(char **)(param_1 + 0x24),"class $class_name$_Stub($class_name$):\n",
             (string *)"class_name");
  google::protobuf::io::Printer::Indent();
  pcVar1 = *(char **)(param_1 + 0x24);
  local_38[0] = auStack_30;
  std::__cxx11::string::_M_construct<char_const*>(local_38,"DESCRIPTOR","",0);
  ModuleLevelServiceDescriptorName_abi_cxx11_((ServiceDescriptor *)local_50);
  google::protobuf::io::Printer::Print
            (pcVar1,
             "__metaclass__ = service_reflection.GeneratedServiceStubType\n$descriptor_key$ = $descriptor_name$\n"
             ,(string *)"descriptor_key",(char *)local_38,(string *)0x89ba4);
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  if (local_38[0] != auStack_30) {
    operator_delete(local_38[0]);
  }
  google::protobuf::io::Printer::Outdent();
  return;
}
