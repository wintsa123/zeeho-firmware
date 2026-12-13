// 功能：unique_ptr：读取 deleter。
// 名称：get_deleter
// 地址：0x3f2782
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<aws_signable, std::function<void (aws_signable*)> >::get_deleter() */

undefined4 __thiscall
std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::get_deleter
          (unique_ptr<aws_signable,std::function<void(aws_signable*)>> *this)

{
  undefined4 uVar1;

  uVar1 = __uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>>::_M_deleter
                    ((__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *)this);
  return uVar1;
}
