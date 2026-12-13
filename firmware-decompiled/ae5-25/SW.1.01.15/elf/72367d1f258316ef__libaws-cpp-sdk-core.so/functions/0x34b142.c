// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x34b142
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<char, Aws::ArrayDeleter<char> >::get() const */

undefined4 __thiscall
std::unique_ptr<char,Aws::ArrayDeleter<char>>::get(unique_ptr<char,Aws::ArrayDeleter<char>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<char,Aws::ArrayDeleter<char>>::_M_ptr
                    ((__uniq_ptr_impl<char,Aws::ArrayDeleter<char>> *)this);
  return uVar1;
}
