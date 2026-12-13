// 功能：功能未能确认。
// 名称：Swap
// 地址：0x3ed78
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorResponse_File::Swap(google::protobuf::compiler::CodeGeneratorResponse_File*)
    */

void __thiscall
google::protobuf::compiler::CodeGeneratorResponse_File::Swap
          (CodeGeneratorResponse_File *this,CodeGeneratorResponse_File *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == this) {
    return;
  }
  uVar3 = *(undefined4 *)(this + 8);
  uVar2 = *(undefined4 *)(this + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar3;
  uVar4 = *(undefined4 *)(this + 0xc);
  uVar3 = *(undefined4 *)(this + 4);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  uVar4 = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 4) = uVar4;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(this + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  return;
}
