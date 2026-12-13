// 功能：__mini_vector：清除内容。
// 名称：clear
// 地址：0x41ca5134
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<unsigned int*>::clear() */

void __thiscall
__gnu_cxx::__detail::__mini_vector<unsigned_int*>::clear(__mini_vector<unsigned_int*> *this)

{
  *(undefined4 *)(this + 4) = *(undefined4 *)this;
  return;
}
