// 功能：构造 __mini_vector 对象。
// 名称：__mini_vector
// 地址：0x41ca5024
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<unsigned int*>::__mini_vector() */

void __thiscall
__gnu_cxx::__detail::__mini_vector<unsigned_int*>::__mini_vector(__mini_vector<unsigned_int*> *this)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
