// 功能：析构 unique_ptr 对象。
// 名称：~unique_ptr
// 地址：0x3f2456
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<aws_signable, std::function<void (aws_signable*)> >::~unique_ptr() */

unique_ptr<aws_signable,std::function<void(aws_signable*)>> * __thiscall
std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::~unique_ptr
          (unique_ptr<aws_signable,std::function<void(aws_signable*)>> *this)

{
  aws_signable **ppaVar1;
  function<void(aws_signable*)> *this_00;
  type *ptVar2;

  ppaVar1 = (aws_signable **)
            __uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>>::_M_ptr
                      ((__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *)this);
  if (*ppaVar1 != (aws_signable *)0x0) {
    this_00 = (function<void(aws_signable*)> *)get_deleter(this);
    ptVar2 = move<aws_signable*&>(ppaVar1);
    function<void(aws_signable*)>::operator()(this_00,*(aws_signable **)ptVar2);
  }
  *ppaVar1 = (aws_signable *)0x0;
  __uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>>::~__uniq_ptr_impl
            ((__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *)this);
  return this;
}
