// 功能：实现 GenerateSerializeWithCachedSizesToArray：转换、编码或序列化数据；调用 google::protobuf::compiler::cpp::RepeatedPrimitiveFieldGenerator::GenerateSerializeWithCachedSizesToArray、google::protobuf::io::Printer::Print，根据条件分支处理，返回处理结果。
// 名称：GenerateSerializeWithCachedSizesToArray
// 地址：0x4f208
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::RepeatedPrimitiveFieldGenerator::GenerateSerializeWithCachedSizesToArray(google::protobuf::io::Printer*)
   const */

void __thiscall
google::protobuf::compiler::cpp::RepeatedPrimitiveFieldGenerator::
GenerateSerializeWithCachedSizesToArray(RepeatedPrimitiveFieldGenerator *this,Printer *param_1)

{
  RepeatedPrimitiveFieldGenerator *pRVar1;

  pRVar1 = this + 8;
  if (*(char *)(*(int *)(*(int *)(this + 4) + 0x38) + 0x24) != '\0') {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  }
  google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  if (*(char *)(*(int *)(*(int *)(this + 4) + 0x38) + 0x24) == '\0') {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  }
  else {
    google::protobuf::io::Printer::Print((map *)param_1,(char *)pRVar1);
  }
  google::protobuf::io::Printer::Print((char *)param_1);
  return;
}
