// 功能：实现 GenerateEnumDefinitions：处理相关业务逻辑；调用 google::protobuf::compiler::cpp::MessageGenerator::GenerateEnumDefinitions、EnumGenerator::GenerateDefinition，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：GenerateEnumDefinitions
// 地址：0x49adc
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::cpp::MessageGenerator::GenerateEnumDefinitions(google::protobuf::io::Printer*)
    */

void __thiscall
google::protobuf::compiler::cpp::MessageGenerator::GenerateEnumDefinitions
          (MessageGenerator *this,Printer *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)this;
  if (0 < *(int *)(iVar1 + 0x20)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      GenerateEnumDefinitions(*(MessageGenerator **)(*(int *)(this + 0x40) + iVar1),param_1);
      iVar1 = *(int *)this;
    } while (iVar2 < *(int *)(iVar1 + 0x20));
  }
  if (0 < *(int *)(iVar1 + 0x28)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 4;
      iVar1 = iVar1 + 1;
      EnumGenerator::GenerateDefinition(*(EnumGenerator **)(*(int *)(this + 0x44) + iVar2),param_1);
    } while (iVar1 < *(int *)(*(int *)this + 0x28));
  }
  return;
}
