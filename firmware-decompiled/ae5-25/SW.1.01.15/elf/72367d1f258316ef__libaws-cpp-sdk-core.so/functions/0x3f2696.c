// 功能：unique_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x3f2696
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<aws_signable, std::function<void (aws_signable*)>
   >::TEMPNAMEPLACEHOLDERVALUE(std::unique_ptr<aws_signable, std::function<void (aws_signable*)>
   >&&) */

unique_ptr<aws_signable,std::function<void(aws_signable*)>> * __thiscall
std::unique_ptr<aws_signable,std::function<void(aws_signable*)>>::operator=
          (unique_ptr<aws_signable,std::function<void(aws_signable*)>> *this,unique_ptr *param_1)

{
  aws_signable *paVar1;
  function<void(aws_signable*)> *this_00;
  type *ptVar2;
  function *pfVar3;

  paVar1 = (aws_signable *)
           release((unique_ptr<aws_signable,std::function<void(aws_signable*)>> *)param_1);
  reset(this,paVar1);
  this_00 = (function<void(aws_signable*)> *)get_deleter(this);
  ptVar2 = (type *)get_deleter((unique_ptr<aws_signable,std::function<void(aws_signable*)>> *)
                               param_1);
  pfVar3 = forward<std::function<void(aws_signable*)>>(ptVar2);
  function<void(aws_signable*)>::operator=(this_00,pfVar3);
  return this;
}
