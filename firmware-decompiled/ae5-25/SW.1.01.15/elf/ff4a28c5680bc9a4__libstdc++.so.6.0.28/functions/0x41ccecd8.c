// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、assign 的调用。
// 名称：assign
// 地址：0x41ccecd8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::assign(std::wstring const&, unsigned int, unsigned int) */

void std::wstring::assign(wstring *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint in_r3;
  uint uVar2;

  uVar2 = *(uint *)(*(int *)param_2 + -0xc);
  if (uVar2 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::assign",
               param_3,uVar2);
  }
  uVar1 = uVar2 - param_3;
  if (in_r3 <= uVar2 - param_3) {
    uVar1 = in_r3;
  }
  assign(param_1,(wchar_t *)(*(int *)param_2 + param_3 * 4),uVar1);
  return;
}
