// 功能：释放 unique_ptr<aws_signable, function<void(aws_signable*)>> 的所有权：取出内部指针并把存储置空，不调用删除器。
// 名称：release
// 地址：0x3f2a2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<aws_signable, std::function<void (aws_signable*)> >::release() */

undefined4 __thiscall
std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::release
          (unique_ptr<aws_signable,std::function<void(aws_signable*)>> *this)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  uVar1 = get(this);
  puVar2 = (undefined4 *)
           __uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>>::_M_ptr
                     ((__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *)this);
  *puVar2 = 0;
  return uVar1;
}
