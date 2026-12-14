// 功能：实现 FieldReferencingExpression：处理相关业务逻辑；调用 google::protobuf::compiler::python::Generator::FieldReferencingExpression、google::protobuf::internal::LogMessage::LogMessage、file、google::protobuf::internal::LogMessage::~LogMessage、std::__cxx11::string::_M_construc…
// 名称：FieldReferencingExpression
// 地址：0x692ac
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::FieldReferencingExpression(google::protobuf::Descriptor
   const*, google::protobuf::FieldDescriptor const&, std::__cxx11::string const&) const */

Descriptor *
google::protobuf::compiler::python::Generator::FieldReferencingExpression
          (Descriptor *param_1,FieldDescriptor *param_2,string *param_3)

{
  LogMessage *pLVar1;
  int iVar2;
  int *piVar3;
  int *in_r3;
  undefined4 *in_stack_00000000;
  undefined1 *local_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_1c0 [16];
  undefined1 *local_1b0;
  undefined4 uStack_1ac;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 local_138;
  undefined4 local_134;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_48;
  undefined4 local_44;

  if (*(int *)(param_2 + 8) != in_r3[4]) {
    google::protobuf::internal::LogMessage::LogMessage
              ((LogMessage *)&local_48,3,"google/protobuf/compiler/python/python_generator.cc",0x2f8
              );
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       ((LogMessage *)&local_48,"CHECK failed: (field.file()) == (file_): ");
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<(pLVar1,*(string **)in_r3[4]);
    pLVar1 = (LogMessage *)google::protobuf::internal::LogMessage::operator<<(pLVar1," vs. ");
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<
                       (pLVar1,(string *)**(undefined4 **)(param_2 + 8));
    google::protobuf::internal::LogFinisher::operator=((LogFinisher *)&local_70,pLVar1);
    google::protobuf::internal::LogMessage::~LogMessage((LogMessage *)&local_48);
  }
  if (param_3 == (string *)0x0) {
    piVar3 = (int *)*in_r3;
    *(Descriptor **)param_1 = param_1 + 8;
    iVar2 = *piVar3;
    std::__cxx11::string::_M_construct<char*>(param_1,iVar2,piVar3[1] + iVar2,0);
    return param_1;
  }
  ModuleLevelDescriptorName<google::protobuf::Descriptor>((Descriptor *)&local_1c8);
  local_188 = *in_stack_00000000;
  local_184 = in_stack_00000000[1];
  local_1b0 = local_1c8;
  uStack_1ac = uStack_1c4;
  local_160 = *(undefined4 *)*in_r3;
  uStack_15c = ((undefined4 *)*in_r3)[1];
  local_138 = 0;
  local_110 = 0;
  local_e8 = 0;
  local_134 = 0xffffffff;
  local_c0 = 0;
  local_98 = 0;
  local_70 = 0;
  local_48 = 0;
  local_10c = 0xffffffff;
  local_e4 = 0xffffffff;
  local_bc = 0xffffffff;
  local_94 = 0xffffffff;
  local_6c = 0xffffffff;
  local_44 = 0xffffffff;
  google::protobuf::strings::Substitute_abi_cxx11_
            ((char *)param_1,(SubstituteArg *)"$0.$1[\'$2\']",(SubstituteArg *)&local_1b0,
             (SubstituteArg *)&local_188,(SubstituteArg *)&local_160,(SubstituteArg *)&local_138,
             (SubstituteArg *)&local_110,(SubstituteArg *)&local_e8,(SubstituteArg *)&local_c0,
             (SubstituteArg *)&local_98,(SubstituteArg *)&local_70);
  if (local_1c8 != auStack_1c0) {
    operator_delete(local_1c8);
  }
  return param_1;
}
