// 功能：通过表中偏移 8 处的函数指针转发调用。
// 名称：date_order
// 地址：0x41cf1f8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::time_get<char, std::istreambuf_iterator<char, std::char_traits<char> > >::date_order() const
    */

void __thiscall
std::time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::date_order
          (time_get<char,std::istreambuf_iterator<char,std::char_traits<char>>> *this)

{
                    /* WARNING: Could not recover jumptable at 0x41cf1f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)this + 8))();
  return;
}
