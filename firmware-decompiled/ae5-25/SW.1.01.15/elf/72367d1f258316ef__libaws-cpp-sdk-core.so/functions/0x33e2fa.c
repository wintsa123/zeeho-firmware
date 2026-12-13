// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x33e2fa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<unsigned char, Aws::ArrayDeleter<unsigned char> >::__uniq_ptr_impl(unsigned
   char*) */

__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> * __thiscall
std::__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>>::__uniq_ptr_impl
          (__uniq_ptr_impl<unsigned_char,Aws::ArrayDeleter<unsigned_char>> *this,uchar *param_1)

{
  undefined4 *puVar1;

  tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>>::
  tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>,true>
            ((tuple<unsigned_char*,Aws::ArrayDeleter<unsigned_char>> *)this);
  puVar1 = (undefined4 *)_M_ptr(this);
  *puVar1 = param_1;
  return this;
}
