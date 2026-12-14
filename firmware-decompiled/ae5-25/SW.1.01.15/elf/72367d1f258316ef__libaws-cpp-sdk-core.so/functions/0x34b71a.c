// 功能：unique_ptr<char, ArrayDeleter> 的 tuple 索引 1 访问器：返回 Aws::ArrayDeleter<char> 删除器引用。
// 名称：_M_deleter
// 地址：0x34b71a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<char, Aws::ArrayDeleter<char> >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<char,Aws::ArrayDeleter<char>>::_M_deleter
          (__uniq_ptr_impl<char,Aws::ArrayDeleter<char>> *this)

{
  type *ptVar1;

  ptVar1 = get<1u,char*,Aws::ArrayDeleter<char>>((tuple *)this);
  return ptVar1;
}
