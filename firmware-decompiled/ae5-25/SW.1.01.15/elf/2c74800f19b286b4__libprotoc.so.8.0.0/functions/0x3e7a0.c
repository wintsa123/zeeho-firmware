// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::compiler::CodeGeneratorRequest::Swap、google::protobuf::internal::RepeatedPtrFieldBase::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x3e7a0
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CodeGeneratorRequest::Swap(google::protobuf::compiler::CodeGeneratorRequest*)
    */

void __thiscall
google::protobuf::compiler::CodeGeneratorRequest::Swap
          (CodeGeneratorRequest *this,CodeGeneratorRequest *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  if (param_1 == this) {
    return;
  }
  google::protobuf::internal::RepeatedPtrFieldBase::Swap((RepeatedPtrFieldBase *)(this + 8));
  uVar2 = *(undefined4 *)(this + 0x18);
  *(undefined4 *)(this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  google::protobuf::internal::RepeatedPtrFieldBase::Swap((RepeatedPtrFieldBase *)(this + 0x1c));
  uVar3 = *(undefined4 *)(this + 0x30);
  uVar1 = *(undefined4 *)(this + 4);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  uVar4 = *(undefined4 *)(this + 0x2c);
  *(undefined4 *)(this + 4) = uVar2;
  *(undefined4 *)(param_1 + 4) = uVar1;
  *(undefined4 *)(this + 0x2c) = uVar3;
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  return;
}
