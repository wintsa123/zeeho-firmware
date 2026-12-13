// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x2f3638
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value
   (std::__cxx11::string const&, Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value const&)>::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&, Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value const&) const
    */

string * std::
         function<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
         ::operator()(string *param_1,Value *param_2)

{
  int iVar1;
  string *psVar2;
  Value *pVVar3;
  type *in_r2;
  type *in_r3;
  code *pcVar4;

  iVar1 = _Function_base::_M_empty((_Function_base *)param_2);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  pcVar4 = *(code **)(param_2 + 0xc);
  psVar2 = forward<std::__cxx11::string_const&>(in_r2);
  pVVar3 = forward<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&>
                     (in_r3);
  (*pcVar4)(param_1,param_2,psVar2,pVVar3);
  return param_1;
}
