// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x2d712e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::thread, Aws::Deleter<std::thread> >::get() const */

undefined4 __thiscall
std::unique_ptr<std::thread,Aws::Deleter<std::thread>>::get
          (unique_ptr<std::thread,Aws::Deleter<std::thread>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>>::_M_ptr
                    ((__uniq_ptr_impl<std::thread,Aws::Deleter<std::thread>> *)this);
  return uVar1;
}
