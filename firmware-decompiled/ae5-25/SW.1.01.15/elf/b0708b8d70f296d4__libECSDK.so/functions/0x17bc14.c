// 功能：实现 append：设置、写入或发送数据；调用 Json::Value::append、size、Value，返回处理结果。
// 名称：append
// 地址：0x17bc14
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::append(Json::Value const&) */

undefined4 __thiscall Json::Value::append(Value *this,Value *param_1)

{
  uint uVar1;
  Value *pVVar2;
  undefined4 uVar3;
  Value aVStack_28 [24];

  uVar1 = size(this);
  pVVar2 = (Value *)operator[](this,uVar1);
  Value(aVStack_28,param_1);
  uVar3 = operator=(pVVar2,aVStack_28);
  ~Value(aVStack_28);
  return uVar3;
}
