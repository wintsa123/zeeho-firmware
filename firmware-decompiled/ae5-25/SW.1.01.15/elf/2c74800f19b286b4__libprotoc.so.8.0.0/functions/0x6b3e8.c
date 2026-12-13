// 功能：功能未能确认；可见对 FixForeignFieldsInNestedExtensions、FixForeignFieldsInExtension 的调用。
// 名称：FixForeignFieldsInNestedExtensions
// 地址：0x6b3e8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::python::Generator::FixForeignFieldsInNestedExtensions(google::protobuf::Descriptor
   const&) const */

void google::protobuf::compiler::python::Generator::FixForeignFieldsInNestedExtensions
               (Descriptor *param_1)

{
  int in_r1;
  FieldDescriptor *pFVar1;
  int iVar2;
  int iVar3;

  if (0 < *(int *)(in_r1 + 0x20)) {
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      FixForeignFieldsInNestedExtensions(param_1);
    } while (iVar2 < *(int *)(in_r1 + 0x20));
  }
  if (0 < *(int *)(in_r1 + 0x38)) {
    iVar3 = 0;
    iVar2 = iVar3;
    do {
      iVar2 = iVar2 + 1;
      pFVar1 = (FieldDescriptor *)(*(int *)(in_r1 + 0x3c) + iVar3);
      iVar3 = iVar3 + 0x48;
      FixForeignFieldsInExtension((Generator *)param_1,pFVar1);
    } while (iVar2 < *(int *)(in_r1 + 0x38));
  }
  return;
}
