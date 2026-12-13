// 功能：通过过程链接表转发对 TransCaller::TransCaller 的调用。
// 名称：TransCaller
// 地址：0x133c4
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

void __thiscall
TransCaller::TransCaller(TransCaller *this,CalleeService *param_1,int param_2,int param_3)

{
  TransCaller(this,param_1,param_2,param_3);
  return;
}
