// 功能：unique_ptr：读取 deleter。
// 名称：get_deleter
// 地址：0x34b4bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<char, Aws::ArrayDeleter<char> >::get_deleter() */

undefined4 __thiscall
std::unique_ptr<char,Aws::ArrayDeleter<char>>::get_deleter
          (unique_ptr<char,Aws::ArrayDeleter<char>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<char,Aws::ArrayDeleter<char>>::_M_deleter
                    ((__uniq_ptr_impl<char,Aws::ArrayDeleter<char>> *)this);
  return uVar1;
}
