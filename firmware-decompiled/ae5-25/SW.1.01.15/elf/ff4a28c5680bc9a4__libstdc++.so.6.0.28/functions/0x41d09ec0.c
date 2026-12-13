// 功能：string：插入元素。
// 名称：insert
// 地址：0x41d09ec0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::insert(unsigned int, char const*, unsigned int) */

void __thiscall std::__cxx11::string::insert(string *this,uint param_1,char *param_2,uint param_3)

{
  if (*(uint *)(this + 4) < param_1) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               param_1,*(uint *)(this + 4));
  }
  _M_replace(this,param_1,0,param_2,param_3);
  return;
}
