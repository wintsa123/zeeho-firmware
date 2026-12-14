// 功能：实现 allocParameter：初始化、分配或创建对象并建立所需关联；调用 XOSAL::RemoteCall::allocParameter、XOSAL::Mutex::lock、operator_new、Parameter::Parameter、Parameter::writeUint，根据条件分支处理，返回处理结果。
// 名称：allocParameter
// 地址：0x14e98
// 组件：libxrpc.so
// 反编译器：Ghidra 12.2

/* XOSAL::RemoteCall::allocParameter(int) */

Parameter * __thiscall XOSAL::RemoteCall::allocParameter(RemoteCall *this,int param_1)

{
  Parameter *this_00;

  if (param_1 == 0) {
    XOSAL::Mutex::lock();
    this_00 = operator_new(0x18);
    Parameter::Parameter(this_00,*(void **)(this + 0x14),0x218,false,false);
  }
  else {
    this_00 = operator_new(0x18);
    Parameter::Parameter(this_00,param_1);
  }
  Parameter::writeUint(this_00,0x3eb);
  Parameter::writeUint(this_00,1);
  Parameter::writeInt(this_00,0);
  Parameter::writeInt(this_00,0x218);
  Parameter::write(this_00,this + 8,4);
  Parameter::writeInt(this_00,0);
  return this_00;
}
