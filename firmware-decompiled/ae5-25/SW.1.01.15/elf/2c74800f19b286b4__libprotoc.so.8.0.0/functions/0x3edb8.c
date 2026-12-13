// 功能：功能未能确认；可见将 0 写入 this 偏移 0x1c 处的操作。
// 名称：SharedCtor
// 地址：0x3edb8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse::SharedCtor() */

void __thiscall
google::protobuf::compiler::CodeGeneratorResponse::SharedCtor(CodeGeneratorResponse *this)

{
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 **)(this + 8) = &internal::kEmptyString_abi_cxx11_;
  return;
}
