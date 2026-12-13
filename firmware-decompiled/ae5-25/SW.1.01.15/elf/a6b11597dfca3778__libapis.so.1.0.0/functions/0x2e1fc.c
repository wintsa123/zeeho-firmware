// 功能：通过过程链接表转发对 WifiControl::staConnComplete 的调用。
// 名称：staConnComplete
// 地址：0x2e1fc
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
WifiControl::staConnComplete(WifiControl *this,string *param_1,string *param_2,bool param_3)

{
  staConnComplete(this,param_1,param_2,param_3);
  return;
}
