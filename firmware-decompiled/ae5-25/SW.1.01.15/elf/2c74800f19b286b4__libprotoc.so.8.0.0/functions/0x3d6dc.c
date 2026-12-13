// 功能：析构 GeneratorResponseContext 对象。
// 名称：~GeneratorResponseContext
// 地址：0x3d6dc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::GeneratorResponseContext::~GeneratorResponseContext() */

GeneratorResponseContext * __thiscall
google::protobuf::compiler::GeneratorResponseContext::~GeneratorResponseContext
          (GeneratorResponseContext *this)

{
  *(undefined ***)this = &PTR__GeneratorResponseContext_000a0680;
  GeneratorContext::~GeneratorContext((GeneratorContext *)this);
  operator_delete(this,0xc);
  return this;
}
