// 功能：通过过程链接表转发对 std::codecvt::codecvt 的调用。
// 名称：codecvt
// 地址：0x41c97c30
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __thiscall
std::codecvt<wchar_t,char,__mbstate_t>::codecvt
          (codecvt<wchar_t,char,__mbstate_t> *this,__locale_struct *param_1,uint param_2)

{
  codecvt(this,param_1,param_2);
  return;
}
