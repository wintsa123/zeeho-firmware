// 功能：通过过程链接表转发对 AudioControlPrivate::getGainVal 的调用。
// 名称：getGainVal
// 地址：0x2fdb8
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
AudioControlPrivate::getGainVal
          (AudioControlPrivate *this,int param_1,int param_2,int param_3,int param_4)

{
  getGainVal(this,param_1,param_2,param_3,param_4);
  return;
}
