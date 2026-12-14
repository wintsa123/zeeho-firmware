// 功能：实现 SharedCtor：处理相关业务逻辑；调用 google::protobuf::compiler::CodeGeneratorResponse_File::SharedCtor，读写参数对象字段，返回处理结果。
// 名称：SharedCtor
// 地址：0x3e7e8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::SharedCtor() */

void __thiscall
google::protobuf::compiler::CodeGeneratorResponse_File::SharedCtor(CodeGeneratorResponse_File *this)

{
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 **)(this + 8) = &internal::kEmptyString_abi_cxx11_;
  *(undefined4 **)(this + 0xc) = &internal::kEmptyString_abi_cxx11_;
  *(undefined4 **)(this + 0x10) = &internal::kEmptyString_abi_cxx11_;
  return;
}
