// 功能：实现 UnderscoresToCapitalizedCamelCase[abi:cxx11]：处理相关业务逻辑；调用 google::protobuf::compiler::java::UnderscoresToCapitalizedCamelCase_abi_cxx11_、GetType、FUN_000595e8，根据条件分支处理，返回处理结果。
// 名称：UnderscoresToCapitalizedCamelCase[abi:cxx11]
// 地址：0x597ec
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::UnderscoresToCapitalizedCamelCase[abi:cxx11](google::protobuf::FieldDescriptor
   const*) */

FieldDescriptor *
google::protobuf::compiler::java::UnderscoresToCapitalizedCamelCase_abi_cxx11_
          (FieldDescriptor *param_1)

{
  int iVar1;
  FieldDescriptor *in_r1;
  undefined4 uVar2;

  iVar1 = GetType(in_r1);
  if (iVar1 == 10) {
    uVar2 = **(undefined4 **)(in_r1 + 0x2c);
  }
  else {
    uVar2 = *(undefined4 *)in_r1;
  }
  FUN_000595e8(param_1,uVar2,1);
  return param_1;
}
