// 功能：析构 CodeGeneratorResponse 对象。
// 名称：~CodeGeneratorResponse
// 地址：0x3f1e0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse::~CodeGeneratorResponse() */

CodeGeneratorResponse * __thiscall
google::protobuf::compiler::CodeGeneratorResponse::~CodeGeneratorResponse
          (CodeGeneratorResponse *this)

{
  ~CodeGeneratorResponse(this);
  operator_delete(this,0x24);
  return this;
}
