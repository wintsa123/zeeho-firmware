// 功能：实现 Swap：复制、移动或整理数据；调用 google::protobuf::internal::RepeatedPtrFieldBase::Swap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：Swap
// 地址：0x21b28
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::RepeatedPtrFieldBase::Swap(google::protobuf::internal::RepeatedPtrFieldBase*)
    */

void __thiscall
google::protobuf::internal::RepeatedPtrFieldBase::Swap
          (RepeatedPtrFieldBase *this,RepeatedPtrFieldBase *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  if (this == param_1) {
    return;
  }
  uVar1 = *(undefined4 *)(this + 8);
  uVar7 = *(undefined4 *)(this + 0xc);
  uVar5 = *(undefined4 *)(param_1 + 4);
  uVar6 = *(undefined4 *)(param_1 + 8);
  uVar4 = *(undefined4 *)this;
  uVar3 = *(undefined4 *)(this + 4);
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 4) = uVar5;
  *(undefined4 *)(this + 8) = uVar6;
  *(undefined4 *)(this + 0xc) = uVar2;
  *(undefined4 *)param_1 = uVar4;
  *(undefined4 *)(param_1 + 4) = uVar3;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar7;
  return;
}
