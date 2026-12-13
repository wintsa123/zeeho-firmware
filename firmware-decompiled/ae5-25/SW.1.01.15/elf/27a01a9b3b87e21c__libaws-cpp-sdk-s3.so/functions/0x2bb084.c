// 功能：构造 function 对象。
// 名称：function
// 地址：0x2bb084
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> (Aws::S3::S3Client
   const&)>::function(std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>
   (Aws::S3::S3Client const&)>&&) */

function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)> * __thiscall
std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>::
function(function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
         *this,function *param_1)

{
  _Function_base::_Function_base((_Function_base *)this);
  swap((function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)> *)
       param_1,(function *)this);
  return this;
}
