// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x3f14c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse::New() const */

CodeGeneratorResponse * google::protobuf::compiler::CodeGeneratorResponse::New(void)

{
  CodeGeneratorResponse *this;

  this = operator_new(0x24);
  CodeGeneratorResponse(this);
  return this;
}
