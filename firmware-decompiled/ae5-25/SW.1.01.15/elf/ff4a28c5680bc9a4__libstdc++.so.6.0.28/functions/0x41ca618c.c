// 功能：返回表达式 _S_free_list + ((param_1 + 7 >> 3) - 1) * 4 的值。
// 名称：_M_get_free_list
// 地址：0x41ca618c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__pool_alloc_base::_M_get_free_list(unsigned int) */

undefined1 * __thiscall
__gnu_cxx::__pool_alloc_base::_M_get_free_list(__pool_alloc_base *this,uint param_1)

{
  return _S_free_list + ((param_1 + 7 >> 3) - 1) * 4;
}
