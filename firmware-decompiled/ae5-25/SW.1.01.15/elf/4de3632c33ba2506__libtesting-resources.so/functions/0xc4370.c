// 功能：销毁 [first,last) 区间内 char* 指针元素的 std::_Destroy 包装。
// 名称：_Destroy<char**,char*>
// 地址：0xc4370
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<char**, char*>(char**, char**, std::allocator<char*>&) */

void std::_Destroy<char**,char*>(char **param_1,char **param_2,allocator *param_3)

{
  _Destroy<char**>(param_1,param_2);
  return;
}
