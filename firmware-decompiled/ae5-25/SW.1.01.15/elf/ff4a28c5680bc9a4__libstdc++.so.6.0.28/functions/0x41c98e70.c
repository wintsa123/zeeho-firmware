// 功能：通过过程链接表转发对 std::__add_grouping 的调用。
// 名称：__add_grouping<wchar_t>
// 地址：0x41c98e70
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

wchar_t * std::__add_grouping<wchar_t>
                    (wchar_t *param_1,wchar_t param_2,char *param_3,uint param_4,wchar_t *param_5,
                    wchar_t *param_6)

{
  wchar_t *pwVar1;

  pwVar1 = __add_grouping<wchar_t>(param_1,param_2,param_3,param_4,param_5,param_6);
  return pwVar1;
}
