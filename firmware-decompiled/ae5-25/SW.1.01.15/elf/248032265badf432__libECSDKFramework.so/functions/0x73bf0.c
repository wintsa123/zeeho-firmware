// 功能：Json::Value::swapPayload：交换两个 Value 的 12 字节负载字段（类型、联合数据与标志位），不处理注释元数据。
// 名称：swapPayload
// 地址：0x73bf0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::swapPayload(Json::Value&) */

void __thiscall Json::Value::swapPayload(Value *this,Value *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  uVar1 = *(undefined4 *)this;
  uVar2 = *(undefined4 *)(this + 4);
  uVar5 = *(undefined4 *)(this + 8);
  uVar3 = *(undefined4 *)param_1;
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar5;
  *(undefined4 *)this = uVar3;
  *(undefined4 *)(this + 4) = uVar4;
  *(undefined4 *)param_1 = uVar1;
  *(undefined4 *)(param_1 + 4) = uVar2;
  return;
}
