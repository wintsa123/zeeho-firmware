// 功能：功能未能确认；通过 *param_2 + 8 处的函数指针间接调用。
// 名称：__messages_open<wchar_t>
// 地址：0x41cc2724
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* int std::__facet_shims::__messages_open<wchar_t>(std::integral_constant<bool, true>,
   std::locale::facet const*, char const*, unsigned int, std::locale const&) */

int std::__facet_shims::__messages_open<wchar_t>
              (undefined4 param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];

  local_28[0] = auStack_20;
  __cxx11::string::_M_construct<char_const*>(local_28,param_3,param_3 + param_4,0);
  iVar1 = (**(code **)(*param_2 + 8))(param_2,local_28,param_5);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  return iVar1;
}
