// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x2c16c2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> (Aws::S3::S3Client
   const&)>::TEMPNAMEPLACEHOLDERVALUE(Aws::S3::S3Client const&) const */

function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)> * __thiscall
std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>::
operator()(function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
           *this,S3Client *param_1)

{
  int iVar1;
  S3Client *pSVar2;
  type *in_r2;
  code *pcVar3;

  iVar1 = _Function_base::_M_empty((_Function_base *)param_1);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  pcVar3 = *(code **)(param_1 + 0xc);
  pSVar2 = forward<Aws::S3::S3Client_const&>(in_r2);
  (*pcVar3)(this,param_1,pSVar2);
  return this;
}
