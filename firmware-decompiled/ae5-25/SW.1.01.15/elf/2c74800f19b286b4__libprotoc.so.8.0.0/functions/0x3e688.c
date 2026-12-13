// 功能：构造 CodeGeneratorRequest 对象。
// 名称：CodeGeneratorRequest
// 地址：0x3e688
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::CodeGeneratorRequest(google::protobuf::compiler::CodeGeneratorRequest
   const&) */

CodeGeneratorRequest * __thiscall
google::protobuf::compiler::CodeGeneratorRequest::CodeGeneratorRequest
          (CodeGeneratorRequest *this,CodeGeneratorRequest *param_1)

{
  *(undefined ***)this = &PTR__CodeGeneratorRequest_000a06c0;
  google::protobuf::UnknownFieldSet::UnknownFieldSet((UnknownFieldSet *)(this + 4));
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  SharedCtor(this);
  MergeFrom(this,param_1);
  return this;
}
