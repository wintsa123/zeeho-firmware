// 功能：功能未能确认；可见对 google::protobuf::internal::LogMessage::LogMessage、LogMessage 的调用。
// 名称：OpenForInsert
// 地址：0x363f4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::GeneratorContext::OpenForInsert(std::__cxx11::string const&,
   std::__cxx11::string const&) */

undefined4
google::protobuf::compiler::GeneratorContext::OpenForInsert(string *param_1,string *param_2)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  google::protobuf::internal::LogMessage::LogMessage
            (aLStack_2c,3,"google/protobuf/compiler/code_generator.cc",0x31);
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (aLStack_2c,"This GeneratorContext does not support insertion.");
  google::protobuf::internal::LogFinisher::operator=(aLStack_30,pLVar1);
  google::protobuf::internal::LogMessage::~LogMessage(aLStack_2c);
  return 0;
}
