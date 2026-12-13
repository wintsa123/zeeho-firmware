// 功能：CfcpControl：发送 IntVectorVehiclePropValue。
// 名称：sendIntVectorVehiclePropValue
// 地址：0x5a4f0
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* CfcpControl::sendIntVectorVehiclePropValue(int, int, int, std::vector<int, std::allocator<int> >)
    */

void __thiscall
CfcpControl::sendIntVectorVehiclePropValue
          (CfcpControl *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,
          undefined4 param_5)

{
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 auStack_24 [2];
  void *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 local_c;

  local_1c = (void *)0x0;
  local_18 = auStack_24;
  local_14 = &local_28;
  local_10 = &local_2c;
  local_c = param_5;
  local_2c = param_3;
  local_28 = param_2;
  auStack_24[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,1,&local_1c);
  return;
}
