// 功能：实现 SharedDtor：处理相关业务逻辑；调用 google::protobuf::compiler::CodeGeneratorRequest::SharedDtor、operator_delete，根据条件分支处理，返回处理结果。
// 名称：SharedDtor
// 地址：0x3e3f4
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::SharedDtor() */

void __thiscall
google::protobuf::compiler::CodeGeneratorRequest::SharedDtor(CodeGeneratorRequest *this)

{
  undefined4 *puVar1;

  puVar1 = *(undefined4 **)(this + 0x18);
  if (puVar1 == &internal::kEmptyString_abi_cxx11_ || puVar1 == (undefined4 *)0x0) {
    return;
  }
  if ((undefined4 *)*puVar1 != puVar1 + 2) {
    operator_delete((undefined4 *)*puVar1);
  }
  operator_delete(puVar1,0x18);
  return;
}
