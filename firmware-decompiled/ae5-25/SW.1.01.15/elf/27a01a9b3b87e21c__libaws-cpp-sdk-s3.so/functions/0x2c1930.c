// 功能：function：执行赋值操作。
// 名称：operator=
// 地址：0x2c1930
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> (Aws::S3::S3Client
   const&)>::TEMPNAMEPLACEHOLDERVALUE(std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>
   (Aws::S3::S3Client const&)> const&) */

function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)> * __thiscall
std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>::
operator=(function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
          *this,function *param_1)

{
  function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
  afStack_18 [16];

  function(afStack_18,param_1);
  swap(afStack_18,(function *)this);
  ~function(afStack_18);
  return this;
}
