// 功能：功能未能确认；可见对 __throw_out_of_range_fmt、_M_replace_aux 的调用。
// 名称：replace
// 地址：0x29c958
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstring::replace(unsigned int, unsigned int, unsigned int, wchar_t) */

void std::wstring::replace(uint param_1,uint param_2,uint param_3,wchar_t param_4)

{
  uint uVar1;
  wchar_t in_stack_00000000;

  uVar1 = *(uint *)(*(int *)param_1 + -0xc);
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_2,uVar1);
  }
  if (uVar1 - param_2 <= param_3) {
    param_3 = uVar1 - param_2;
  }
  _M_replace_aux((wstring *)param_1,param_2,param_3,param_4,in_stack_00000000);
  return;
}
