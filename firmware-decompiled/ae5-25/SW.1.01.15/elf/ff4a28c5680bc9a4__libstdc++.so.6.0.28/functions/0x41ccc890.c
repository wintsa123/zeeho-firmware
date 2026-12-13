// 功能：string：插入元素。
// 名称：insert
// 地址：0x41ccc890
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::insert(unsigned int, unsigned int, char) */

void __thiscall std::string::insert(string *this,uint param_1,uint param_2,char param_3)

{
  if (*(uint *)(*(int *)this + -0xc) < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::insert",
               param_1,*(uint *)(*(int *)this + -0xc));
  }
  _M_replace_aux(this,param_1,0,param_2,param_3);
  return;
}
