// 功能：__mini_vector：分配元素存储空间。
// 名称：allocate
// 地址：0x41ca5014
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__detail::__mini_vector<unsigned int*>::allocate(unsigned int) */

void __thiscall
__gnu_cxx::__detail::__mini_vector<unsigned_int*>::allocate
          (__mini_vector<unsigned_int*> *this,uint param_1)

{
  operator_new(param_1 << 2);
  return;
}
