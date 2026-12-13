// 功能：功能未能确认；可见对 operator_delete 的调用。
// 名称：GenerateSetBitMutableLocal[abi:cxx11]
// 地址：0x5a500
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::GenerateSetBitMutableLocal[abi:cxx11](int) */

java * __thiscall
google::protobuf::compiler::java::GenerateSetBitMutableLocal_abi_cxx11_(java *this,int param_1)

{
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  local_30[0] = auStack_28;
  std::__cxx11::string::_M_construct<char_const*>(local_30,"mutable_","",0);
  FUN_0005a2d4(this,local_30,param_1);
  if (local_30[0] != auStack_28) {
    operator_delete(local_30[0]);
  }
  return this;
}
