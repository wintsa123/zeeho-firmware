// 功能：__mini_vector：按下标访问元素。
// 名称：operator[]
// 地址：0x41ca504c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<unsigned int*>::operator[](unsigned int) const */

int __thiscall
__gnu_cxx::__detail::__mini_vector<unsigned_int*>::operator[]
          (__mini_vector<unsigned_int*> *this,uint param_1)

{
  return *(int *)this + param_1 * 4;
}
