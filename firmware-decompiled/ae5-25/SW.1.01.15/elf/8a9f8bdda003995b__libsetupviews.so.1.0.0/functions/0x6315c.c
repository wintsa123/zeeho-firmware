// 功能：通过过程链接表转发对 SetupTime::getSysTime 的调用。
// 名称：getSysTime
// 地址：0x6315c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall SetupTime::getSysTime(SetupTime *this,int *param_1,int *param_2)

{
  getSysTime(this,param_1,param_2);
  return;
}
