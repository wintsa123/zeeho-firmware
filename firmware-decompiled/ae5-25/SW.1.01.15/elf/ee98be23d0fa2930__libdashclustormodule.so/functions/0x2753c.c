// 功能：通过过程链接表转发对 BleControl::setAddr 的调用。
// 名称：setAddr
// 地址：0x2753c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void __thiscall BleControl::setAddr(BleControl *this,char *param_1,char *param_2)

{
  setAddr(this,param_1,param_2);
  return;
}
