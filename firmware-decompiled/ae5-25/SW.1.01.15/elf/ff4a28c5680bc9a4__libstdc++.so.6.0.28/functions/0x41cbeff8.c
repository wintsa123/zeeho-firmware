// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：__messages_close<wchar_t>
// 地址：0x41cbeff8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::__facet_shims::__messages_close<wchar_t>(std::integral_constant<bool, false>,
   std::locale::facet const*, int) */

void std::__facet_shims::__messages_close<wchar_t>
               (undefined4 param_1,int *param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x41cbf000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x10))(param_2,param_3);
  return;
}
