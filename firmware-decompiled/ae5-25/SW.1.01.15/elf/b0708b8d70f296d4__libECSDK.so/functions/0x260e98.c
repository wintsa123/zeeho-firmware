// 功能：功能未能确认；可见对 std::__throw_logic_error、std::wstring::wstring 的调用。
// 名称：FUN_00260e98
// 地址：0x260e98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

wstring * FUN_00260e98(wstring *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  allocator aaStack_30 [4];
  wchar_t *local_2c;
  uint uStack_28;
  code *local_14;

  local_14 = (code *)0x0;
  std::__facet_shims::__collate_transform<wchar_t>
            (0,*(undefined4 *)(param_2 + 0xc),&local_2c,param_3,param_4);
  if (local_14 == (code *)0x0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("uninitialized __any_string");
  }
  std::wstring::wstring(param_1,local_2c,uStack_28,aaStack_30);
  if (local_14 != (code *)0x0) {
    (*local_14)(&local_2c);
  }
  return param_1;
}
