// 功能：功能未能确认；可见对 google::protobuf::internal::LogMessage::LogMessage、LogMessage 的调用。
// 名称：GenerateMergeFromCodedStreamWithPacking
// 地址：0x44b08
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::FieldGenerator::GenerateMergeFromCodedStreamWithPacking(google::protobuf::io::Printer*)
   const */

void google::protobuf::compiler::cpp::FieldGenerator::GenerateMergeFromCodedStreamWithPacking
               (Printer *param_1)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  google::protobuf::internal::LogMessage::LogMessage
            (aLStack_2c,3,"google/protobuf/compiler/cpp/cpp_field.cc",0x50);
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (aLStack_2c,"GenerateMergeFromCodedStreamWithPacking() ");
  pLVar1 = (LogMessage *)
           google::protobuf::internal::LogMessage::operator<<
                     (pLVar1,"called on field generator that does not support packing.");
  google::protobuf::internal::LogFinisher::operator=(aLStack_30,pLVar1);
  google::protobuf::internal::LogMessage::~LogMessage(aLStack_2c);
  return;
}
