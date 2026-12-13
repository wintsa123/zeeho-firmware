// 功能：功能未能确认；通过 *param_2 + 8 处的函数指针间接调用。
// 名称：__collate_compare<wchar_t>
// 地址：0x25ef38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* int std::__facet_shims::__collate_compare<wchar_t>(std::integral_constant<bool, true>,
   std::locale::facet const*, wchar_t const*, wchar_t const*, wchar_t const*, wchar_t const*) */

int std::__facet_shims::__collate_compare<wchar_t>
              (undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;

                    /* WARNING: Could not recover jumptable at 0x0025ef50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(*param_2 + 8))(param_2,param_3,param_4,param_5);
  return iVar1;
}
