// 功能：CfcpControl：设置 BytesVehiclePropValue。
// 名称：setBytesVehiclePropValue
// 地址：0x3eb46
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::setBytesVehiclePropValue(int, int, std::vector<unsigned char,
   std::allocator<unsigned char> >) */

void __thiscall
CfcpControl::setBytesVehiclePropValue
          (CfcpControl *this,undefined4 param_1,undefined4 param_2,vector *param_4)

{
  VehiclePropValue aVStack_78 [8];
  undefined4 local_70;
  undefined4 uStack_6c;
  RawValue aRStack_64 [36];
  vector<unsigned_char,std::allocator<unsigned_char>> avStack_40 [40];

  VehiclePropValue::RawValue::RawValue(aRStack_64);
  std::vector<unsigned_char,std::allocator<unsigned_char>>::operator=(avStack_40,param_4);
  local_70 = param_2;
  uStack_6c = param_1;
  setValue(this,aVStack_78);
  VehiclePropValue::RawValue::~RawValue(aRStack_64);
  return;
}
