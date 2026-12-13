// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：__time_get_dateorder<wchar_t>
// 地址：0x41cbf00c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::time_base::dateorder
   std::__facet_shims::__time_get_dateorder<wchar_t>(std::integral_constant<bool, false>,
   std::locale::facet const*) */

void std::__facet_shims::__time_get_dateorder<wchar_t>(undefined4 param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x41cbf012. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 8))(param_2);
  return;
}
