// 功能：对指向 void** 的区间调用析构函数，释放其资源
// 名称：_Destroy<void**,void*>
// 地址：0x327a12
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<void**, void*>(void**, void**, std::allocator<void*>&) */

void std::_Destroy<void**,void*>(void **param_1,void **param_2,allocator *param_3)

{
  _Destroy<void**>(param_1,param_2);
  return;
}
