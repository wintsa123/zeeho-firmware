// 功能：__uniq_ptr_impl：取得内部存储指针。
// 名称：_M_ptr
// 地址：0x2e025c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<unsigned char, Aws::ArrayDeleter<unsigned char> >::_M_ptr() const */

undefined4 __thiscall
std::__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::_M_ptr
          (__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this)

{
  type *ptVar1;

  ptVar1 = get<0u,unsigned_char*,Aws::ArrayDeleter<unsigned_char>>((tuple *)this);
  return *(undefined4 *)ptVar1;
}
