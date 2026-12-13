// 功能：__mini_vector：返回元素数量。
// 名称：size
// 地址：0x41ca5030
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<unsigned int*>::size() const */

int __thiscall
__gnu_cxx::__detail::__mini_vector<unsigned_int*>::size(__mini_vector<unsigned_int*> *this)

{
  return *(int *)(this + 4) - *(int *)this >> 2;
}
