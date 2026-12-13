// 功能：构造 locale 对象。
// 名称：locale
// 地址：0x41cace18
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::locale::locale(std::locale const&, char const*, int) */

locale * __thiscall std::locale::locale(locale *this,locale *param_1,char *param_2,int param_3)

{
  locale alStack_1c [8];

  *(undefined4 *)this = 0;
  locale(alStack_1c,param_2);
  _M_coalesce(this,param_1,alStack_1c,param_3);
  ~locale(alStack_1c);
  return this;
}
