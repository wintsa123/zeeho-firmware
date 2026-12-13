// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x2d6d24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::thread, Aws::Deleter<std::thread> >::_M_ptr() */

type * __thiscall
std::__uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>>::_M_ptr
          (__uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>> *this)

{
  type *ptVar1;

  ptVar1 = get<0u,std::thread*,Aws::Deleter<std::thread>>((tuple *)this);
  return ptVar1;
}
