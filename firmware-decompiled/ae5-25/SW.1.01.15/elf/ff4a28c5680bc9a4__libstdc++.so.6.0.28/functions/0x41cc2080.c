// 功能：功能未能确认；通过 *param_2 + 0xc 处的函数指针间接调用。
// 名称：__collate_transform<wchar_t>
// 地址：0x41cc2080
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::__facet_shims::__collate_transform<wchar_t>(std::integral_constant<bool, true>,
   std::locale::facet const*, std::__facet_shims::__any_string&, wchar_t const*, wchar_t const*) */

void std::__facet_shims::__collate_transform<wchar_t>
               (undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined1 *local_28;
  int local_24;
  undefined1 auStack_20 [20];

  (**(code **)(*param_2 + 0xc))(&local_28,param_2,param_4,param_5);
  if ((code *)param_3[6] != (code *)0x0) {
    (*(code *)param_3[6])(param_3);
  }
  *param_3 = (int)(param_3 + 2);
  __cxx11::wstring::_M_construct<wchar_t*>(param_3,local_28,local_28 + local_24 * 4,0);
  param_3[6] = 0x41cc0765;
  if (local_28 != auStack_20) {
    operator_delete(local_28);
  }
  return;
}
