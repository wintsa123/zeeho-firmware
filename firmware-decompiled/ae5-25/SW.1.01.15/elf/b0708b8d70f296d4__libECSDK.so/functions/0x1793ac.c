// 功能：实现 swap：复制、移动或整理数据；调用 Json::Value::swap、swapPayload，读写参数对象字段，返回处理结果。
// 名称：swap
// 地址：0x1793ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::swap(Json::Value&) */

void __thiscall Json::Value::swap(Value *this,Value *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  swapPayload(this,param_1);
  uVar3 = *(undefined4 *)(this + 0x10);
  uVar2 = *(undefined4 *)(param_1 + 0x10);
  uVar1 = *(undefined4 *)(this + 0xc);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(this + 0x10) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar1 = *(undefined4 *)(this + 0x14);
  *(undefined4 *)(this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}
