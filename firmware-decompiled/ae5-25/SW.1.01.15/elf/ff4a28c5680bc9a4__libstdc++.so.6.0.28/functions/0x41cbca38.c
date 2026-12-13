// 功能：功能未能确认；可见对 std::wstring::wstring 的调用。
// 名称：FUN_41cbca38
// 地址：0x41cbca38
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

undefined4
FUN_41cbca38(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            ,undefined4 param_6,undefined4 param_7,wstring *param_8)

{
  wstring awStack_34 [4];
  undefined4 local_30;
  code *local_1c;

  local_1c = (code *)0x0;
  std::wstring::wstring(awStack_34,param_8);
  local_30 = *(undefined4 *)(*(int *)param_8 + -0xc);
  local_1c = FUN_41cbd9c0 + 1;
  std::__facet_shims::__money_put<wchar_t>
            ((__facet_shims *)0x0,param_1,0,*(undefined4 *)(param_2 + 8),param_3,param_4,param_5,
             param_6,param_7,awStack_34);
  if (local_1c != (code *)0x0) {
    (*local_1c)(awStack_34);
  }
  return param_1;
}
