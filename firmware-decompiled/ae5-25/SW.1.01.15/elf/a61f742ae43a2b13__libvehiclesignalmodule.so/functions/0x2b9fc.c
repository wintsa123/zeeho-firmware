// 功能：通过过程链接表转发对 std::function::function 的调用。
// 名称：function
// 地址：0x2b9fc
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void std::
     function<void(Aws::S3::S3Client_const*,Aws::S3::Model::ListObjectsV2Request_const&,Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
     ::function(function *param_1)

{
  function(param_1);
  return;
}
