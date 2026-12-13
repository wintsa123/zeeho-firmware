// 功能：wstring：移除指定元素。
// 名称：erase
// 地址：0x41cce9fc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::erase(unsigned int, unsigned int) */

uint std::wstring::erase(uint param_1,uint param_2)

{
  uint in_r2;
  uint uVar1;

  if (*(uint *)(*(int *)param_1 + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
               param_2);
  }
  uVar1 = *(uint *)(*(int *)param_1 + -0xc) - param_2;
  if (uVar1 <= in_r2) {
    in_r2 = uVar1;
  }
  _M_mutate((wstring *)param_1,param_2,in_r2,0);
  return param_1;
}
