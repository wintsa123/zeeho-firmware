// 功能：实现 PrimitiveTypeName：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::PrimitiveTypeName、google::protobuf::internal::LogMessage::LogMessage、google::protobuf::internal::LogMessage::~LogMessage，使用字符串 "::google::protobuf::int32"，按多分支选择处理路径，返回处理结果。
// 名称：PrimitiveTypeName
// 地址：0x47510
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::PrimitiveTypeName(google::protobuf::FieldDescriptor::CppType) */

char * google::protobuf::compiler::cpp::PrimitiveTypeName(undefined4 param_1)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  switch(param_1) {
  case 1:
    return "::google::protobuf::int32";
  case 2:
    return "::google::protobuf::int64";
  case 3:
    return "::google::protobuf::uint32";
  case 4:
    return "::google::protobuf::uint64";
  case 5:
    return "double";
  case 6:
    return "float";
  case 7:
    return "bool";
  case 8:
    return "int";
  case 9:
    return "::std::string";
  case 10:
    return (char *)0x0;
  default:
    google::protobuf::internal::LogMessage::LogMessage
              (aLStack_2c,3,"google/protobuf/compiler/cpp/cpp_helpers.cc",0xe1);
    pLVar1 = (LogMessage *)
             google::protobuf::internal::LogMessage::operator<<(aLStack_2c,"Can\'t get here.");
    google::protobuf::internal::LogFinisher::operator=(aLStack_30,pLVar1);
    google::protobuf::internal::LogMessage::~LogMessage(aLStack_2c);
    return (char *)0x0;
  }
}
