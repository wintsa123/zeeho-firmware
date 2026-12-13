// 功能：功能未能确认；可见对 bindtextdomain 的调用。
// 名称：open
// 地址：0x41d0cf94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::messages<wchar_t>::open(std::string const&, std::locale const&, char const*) const */

void __thiscall
std::messages<wchar_t>::open(messages<wchar_t> *this,string *param_1,locale *param_2,char *param_3)

{
  bindtextdomain(*(undefined4 *)param_1,param_3);
                    /* WARNING: Could not recover jumptable at 0x41d0cfb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 8))(this,param_1,param_2);
  return;
}
