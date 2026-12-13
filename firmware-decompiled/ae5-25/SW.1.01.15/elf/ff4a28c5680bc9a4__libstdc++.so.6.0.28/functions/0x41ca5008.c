// 功能：返回表达式 *(int *)(this + 8) - *(int *)(this + 4) >> 2 的值。
// 名称：_M_space_left
// 地址：0x41ca5008
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<unsigned int*>::_M_space_left() const */

int __thiscall
__gnu_cxx::__detail::__mini_vector<unsigned_int*>::_M_space_left(__mini_vector<unsigned_int*> *this)

{
  return *(int *)(this + 8) - *(int *)(this + 4) >> 2;
}
