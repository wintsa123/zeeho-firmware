// 功能：调用 operator_new 分配对象存储空间。
// 名称：New
// 地址：0x3e848
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::New() const */

CodeGeneratorResponse_File * google::protobuf::compiler::CodeGeneratorResponse_File::New(void)

{
  CodeGeneratorResponse_File *this;

  this = operator_new(0x1c);
  CodeGeneratorResponse_File(this);
  return this;
}
