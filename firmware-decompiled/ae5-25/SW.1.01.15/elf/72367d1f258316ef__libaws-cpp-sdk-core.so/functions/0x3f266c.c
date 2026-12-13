// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::function<void(aws_signable*)>,void>
// 地址：0x3f266c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<aws_signable, std::function<void (aws_signable*)>
   >::unique_ptr<std::function<void (aws_signable*)>, void>(aws_signable*,
   std::enable_if<!std::is_lvalue_reference<std::function<void (aws_signable*)> >::value,
   std::function<void (aws_signable*)>&&>::type) */

unique_ptr<aws_signable,std::function<void(aws_signable*)>> * __thiscall
std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::
unique_ptr<std::function<void(aws_signable*)>,void>
          (unique_ptr<aws_signable,std::function<void(aws_signable*)>> *this,aws_signable *param_1,
          function *param_3)

{
  type *ptVar1;

  ptVar1 = move<std::function<void(aws_signable*)>&>(param_3);
  __uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>>::
  __uniq_ptr_impl<std::function<void(aws_signable*)>>
            ((__uniq_ptr_impl<aws_signable,std::function<void(aws_signable*)>> *)this,param_1,
             (function *)ptVar1);
  return this;
}
