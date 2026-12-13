// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::ArrayDeleter<char>,void>
// 地址：0x34b120
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<char, Aws::ArrayDeleter<char> >::unique_ptr<Aws::ArrayDeleter<char>,
   void>(decltype(nullptr)) */

_func_decltype_nullptr *
std::unique_ptr<char,Aws::ArrayDeleter<char>>::unique_ptr<Aws::ArrayDeleter<char>,void>
          (_func_decltype_nullptr *param_1)

{
  *(undefined4 *)param_1 = 0;
  __uniq_ptr_impl<char,Aws::ArrayDeleter<char>>::__uniq_ptr_impl
            ((__uniq_ptr_impl<char,Aws::ArrayDeleter<char>> *)param_1);
  return param_1;
}
