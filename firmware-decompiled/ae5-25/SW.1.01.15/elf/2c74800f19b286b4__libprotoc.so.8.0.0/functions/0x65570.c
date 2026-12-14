// 功能：实现 GenerateAbstractMethods：处理相关业务逻辑；调用 google::protobuf::compiler::java::ServiceGenerator::GenerateAbstractMethods、WriteMethodDocComment、GenerateMethodSignature、google::protobuf::io::Printer::Print，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：GenerateAbstractMethods
// 地址：0x65570
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::ServiceGenerator::GenerateAbstractMethods(google::protobuf::io::Printer*)
    */

void google::protobuf::compiler::java::ServiceGenerator::GenerateAbstractMethods(Printer *param_1)

{
  int iVar1;
  Printer *in_r1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)param_1;
  if (0 < *(int *)(iVar2 + 0x10)) {
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 0x18;
      iVar3 = iVar3 + 1;
      WriteMethodDocComment(in_r1,(MethodDescriptor *)(iVar1 + *(int *)(iVar2 + 0x14)));
      GenerateMethodSignature((ServiceGenerator *)param_1);
      google::protobuf::io::Printer::Print((char *)in_r1);
      iVar2 = *(int *)param_1;
    } while (iVar3 < *(int *)(iVar2 + 0x10));
  }
  return;
}
