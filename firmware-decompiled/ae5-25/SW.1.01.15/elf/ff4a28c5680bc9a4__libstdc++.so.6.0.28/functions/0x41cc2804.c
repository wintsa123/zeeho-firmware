// 功能：实现 __messages_get<wchar_t>：查询、读取或获取所需数据；调用 std::__facet_shims::__messages_get<wchar_t>、__cxx11::wstring::_M_construct<wchar_t_const*>、__cxx11::wstring::_M_construct<wchar_t*>、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__messages_get<wchar_t>
// 地址：0x41cc2804
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* void std::__facet_shims::__messages_get<wchar_t>(std::integral_constant<bool, true>,
   std::locale::facet const*, std::__facet_shims::__any_string&, int, int, int, wchar_t const*,
   unsigned int) */

void std::__facet_shims::__messages_get<wchar_t>
               (undefined4 param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,int param_7,int param_8)

{
  undefined1 *local_48 [2];
  undefined1 auStack_40 [16];
  undefined1 *local_30;
  int local_2c;
  undefined1 auStack_28 [16];

  local_48[0] = auStack_40;
  __cxx11::wstring::_M_construct<wchar_t_const*>(local_48,param_7,param_7 + param_8 * 4,0);
  (**(code **)(*param_2 + 0xc))(&local_30,param_2,param_4,param_5,param_6,local_48);
  if ((code *)param_3[6] != (code *)0x0) {
    (*(code *)param_3[6])(param_3);
  }
  *param_3 = (int)(param_3 + 2);
  __cxx11::wstring::_M_construct<wchar_t*>(param_3,local_30,local_30 + local_2c * 4,0);
  param_3[6] = 0x41cc0765;
  if (local_30 != auStack_28) {
    operator_delete(local_30);
  }
  if (local_48[0] != auStack_40) {
    operator_delete(local_48[0]);
  }
  return;
}
