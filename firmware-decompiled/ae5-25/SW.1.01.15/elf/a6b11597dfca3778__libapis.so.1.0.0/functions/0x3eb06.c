// 功能：CfcpControl：设置 IntVectorVehiclePropValue。
// 名称：setIntVectorVehiclePropValue
// 地址：0x3eb06
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::setIntVectorVehiclePropValue(int, int, std::vector<int, std::allocator<int> >) */

void __thiscall
CfcpControl::setIntVectorVehiclePropValue
          (CfcpControl *this,undefined4 param_1,undefined4 param_2,vector *param_4)

{
  VehiclePropValue aVStack_78 [8];
  undefined4 local_70;
  undefined4 uStack_6c;
  RawValue aRStack_64 [76];

  VehiclePropValue::RawValue::RawValue(aRStack_64);
  std::vector<int,std::allocator<int>>::operator=
            ((vector<int,std::allocator<int>> *)aRStack_64,param_4);
  local_70 = param_2;
  uStack_6c = param_1;
  setValue(this,aVStack_78);
  VehiclePropValue::RawValue::~RawValue(aRStack_64);
  return;
}
