// 功能：析构 CodeGeneratorRequest 对象。
// 名称：~CodeGeneratorRequest
// 地址：0x3e42c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::~CodeGeneratorRequest() */

CodeGeneratorRequest * __thiscall
google::protobuf::compiler::CodeGeneratorRequest::~CodeGeneratorRequest(CodeGeneratorRequest *this)

{
  *(undefined ***)this = &PTR__CodeGeneratorRequest_000a06c0;
  SharedDtor(this);
  FUN_0003e16c(this + 0x1c,this + 0x24);
  FUN_0003e13c(this + 8,this + 0x10);
  google::protobuf::UnknownFieldSet::~UnknownFieldSet((UnknownFieldSet *)(this + 4));
  google::protobuf::Message::~Message((Message *)this);
  return this;
}
