// 功能：构造 money_get 对象。
// 名称：money_get
// 地址：0x41d0c3d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::money_get<wchar_t, std::istreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::money_get(unsigned int) */

void __thiscall
std::money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::money_get
          (money_get<wchar_t,std::istreambuf_iterator<wchar_t,std::char_traits<wchar_t>>> *this,
          uint param_1)

{
  *(uint *)(this + 4) = (uint)(param_1 != 0);
  *(undefined ***)this = &PTR__money_get_41d66ccc;
  return;
}
