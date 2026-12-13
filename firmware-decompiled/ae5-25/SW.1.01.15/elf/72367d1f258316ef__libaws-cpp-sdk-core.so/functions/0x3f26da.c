// 功能：返回 unique_ptr 持有的指针。
// 名称：get
// 地址：0x3f26da
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<aws_signable, std::function<void (aws_signable*)> >::get() const */

undefined4 __thiscall
std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::get
          (unique_ptr<aws_signable,std::function<void(aws_signable*)>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>>::_M_ptr
                    ((__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *)this);
  return uVar1;
}
