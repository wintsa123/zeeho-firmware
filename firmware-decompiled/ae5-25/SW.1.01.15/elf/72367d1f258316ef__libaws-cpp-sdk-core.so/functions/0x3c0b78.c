// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x3c0b78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::streambuf, Aws::Deleter<std::streambuf > >::get() const */

undefined4 __thiscall
std::unique_ptr<std::streambuf,Aws::Deleter<std::streambuf>>::get
          (unique_ptr<std::streambuf,Aws::Deleter<std::streambuf>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<std::streambuf,Aws::Deleter<std::streambuf>>::_M_ptr
                    ((__uniq_ptr_impl<std::streambuf,Aws::Deleter<std::streambuf>> *)this);
  return uVar1;
}
