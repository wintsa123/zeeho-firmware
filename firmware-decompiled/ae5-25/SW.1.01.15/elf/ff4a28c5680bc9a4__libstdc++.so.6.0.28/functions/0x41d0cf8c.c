// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：open
// 地址：0x41d0cf8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::messages<wchar_t>::open(std::string const&, std::locale const&) const */

void std::messages<wchar_t>::open(string *param_1,locale *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x41d0cf90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)param_1 + 8))();
  return;
}
