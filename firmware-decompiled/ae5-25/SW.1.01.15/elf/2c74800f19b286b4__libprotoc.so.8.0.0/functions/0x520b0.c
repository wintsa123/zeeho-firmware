// 功能：实现 GenerateSerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::compiler::cpp::StringFieldGenerator::GenerateSerializeWithCachedSizesToArray、google::protobuf::io::Printer::Print，根据条件分支处理，返回处理结果。
// 名称：GenerateSerializeWithCachedSizesToArray
// 地址：0x520b0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::StringFieldGenerator::GenerateSerializeWithCachedSizesToArray(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::StringFieldGenerator::GenerateSerializeWithCachedSizesToArray
          (StringFieldGenerator *this,Printer *param_1)

{
  if ((*(int *)(*(int *)(*(int *)(*(int *)(this + 4) + 0x10) + 0x44) + 0x28) != 3) &&
     (*(int *)(*(int *)(this + 4) + 0x18) == 9)) {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)(this + 8));
  return;
}
