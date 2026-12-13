// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function
// 地址：0x1baeec
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>::
function(function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
         *this,function *param_1)

{
  function(this,param_1);
  return;
}
