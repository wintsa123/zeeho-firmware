// 功能：wstring：移除末尾元素。
// 名称：pop_back
// 地址：0x41ccef00
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::pop_back() */

void __thiscall std::wstring::pop_back(wstring *this)

{
  uint uVar1;

  uVar1 = *(uint *)(*(int *)this + -0xc) - 1;
  if (*(uint *)(*(int *)this + -0xc) < uVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::erase",
               0xffffffff,0);
  }
  _M_mutate(this,uVar1,1,0);
  return;
}
