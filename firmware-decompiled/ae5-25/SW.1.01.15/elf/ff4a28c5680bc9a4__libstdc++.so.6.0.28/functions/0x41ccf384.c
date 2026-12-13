// 功能：wstring：调整元素数量。
// 名称：resize
// 地址：0x41ccf384
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::resize(unsigned int, wchar_t) */

void std::wstring::resize(uint param_1,wchar_t param_2)

{
  wchar_t in_r2;
  wchar_t wVar1;

  wVar1 = *(wchar_t *)(*(int *)param_1 + -0xc);
  if (0xffffffe < (uint)param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::resize");
  }
  if ((uint)wVar1 < (uint)param_2) {
    append((wstring *)param_1,param_2 - wVar1,in_r2);
    return;
  }
  if ((uint)param_2 < (uint)wVar1) {
    _M_mutate((wstring *)param_1,param_2,wVar1 - param_2,0);
    return;
  }
  return;
}
