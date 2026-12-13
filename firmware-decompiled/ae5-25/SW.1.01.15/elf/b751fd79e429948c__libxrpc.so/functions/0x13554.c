// 功能：调用 operator_new 分配对象存储空间。
// 名称：transform
// 地址：0x13554
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* Callee::transform(Parameter*) */

Parameter * __thiscall Callee::transform(Callee *this,Parameter *param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  Parameter *this_00;
  int local_18;
  int local_14 [2];

  local_18 = 0;
  local_14[0] = 0;
  uVar1 = Parameter::data(param_1,&local_18);
  pvVar2 = (void *)(**(code **)(*(int *)this + 0xc))(this,uVar1,local_18,local_14);
  this_00 = operator_new(0x18);
  Parameter::Parameter(this_00,pvVar2,local_14[0],true,true);
  return this_00;
}
