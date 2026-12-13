// 功能：wstring：移除指定元素。
// 名称：erase
// 地址：0x41d18ae8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::erase(unsigned int, unsigned int) */

uint std::__cxx11::wstring::erase(uint param_1,uint param_2)

{
  uint in_r2;
  uint uVar1;

  if (*(uint *)(param_1 + 4) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
               param_2);
  }
  if (in_r2 == 0xffffffff) {
    *(uint *)(param_1 + 4) = param_2;
    *(undefined4 *)(*(int *)param_1 + param_2 * 4) = 0;
    return param_1;
  }
  if (in_r2 == 0) {
    return param_1;
  }
  uVar1 = *(uint *)(param_1 + 4) - param_2;
  if (uVar1 <= in_r2) {
    in_r2 = uVar1;
  }
  _M_erase((wstring *)param_1,param_2,in_r2);
  return param_1;
}
