// 功能：构造 ListObjectsV2 异步调用的本地请求类型描述参数，并转调 0x3c408 将其提交给 S3Client 的执行器。
// 名称：ListObjectsV2Async<Aws::S3::Model::ListObjectsV2Request>
// 地址：0x3c4f0
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* void
   Aws::S3::S3Client::ListObjectsV2Async<Aws::S3::Model::ListObjectsV2Request>(Aws::S3::Model::ListObjectsV2Request
   const&, std::function<void (Aws::S3::S3Client const*, Aws::S3::Model::ListObjectsV2Request
   const&, Aws::Utils::Outcome<Aws::S3::Model::ListObjectsV2Result, Aws::S3::S3Error> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&)> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) const */

void __thiscall
Aws::S3::S3Client::ListObjectsV2Async<Aws::S3::Model::ListObjectsV2Request>
          (S3Client *this,ListObjectsV2Request *param_1,function *param_2,shared_ptr *param_3)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = 0x124;
  uStack_c = 1;
  FUN_0003c408(&local_10,this,param_1,param_2,param_3,*(undefined4 *)(this + 0x33c));
  return;
}
