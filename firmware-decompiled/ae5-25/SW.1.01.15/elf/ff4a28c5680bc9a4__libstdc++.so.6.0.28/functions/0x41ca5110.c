// 功能：__mini_vector：移除末尾元素。
// 名称：pop_back
// 地址：0x41ca5110
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<unsigned int*>::pop_back() */

void __thiscall
__gnu_cxx::__detail::__mini_vector<unsigned_int*>::pop_back(__mini_vector<unsigned_int*> *this)

{
  *(int *)(this + 4) = *(int *)(this + 4) + -4;
  return;
}
