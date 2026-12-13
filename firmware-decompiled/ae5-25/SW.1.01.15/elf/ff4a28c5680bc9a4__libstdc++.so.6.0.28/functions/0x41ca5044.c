// 功能：__mini_vector：访问末尾元素。
// 名称：back
// 地址：0x41ca5044
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<unsigned int*>::back() const */

int __thiscall
__gnu_cxx::__detail::__mini_vector<unsigned_int*>::back(__mini_vector<unsigned_int*> *this)

{
  return *(int *)(this + 4) + -4;
}
