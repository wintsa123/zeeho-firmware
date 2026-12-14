// 功能：实现 PutObjectAsync：设置、写入或发送数据；调用 Aws::S3::S3Client::PutObjectAsync、Model::PutObjectRequest::PutObjectRequest、function、shared_ptr、FUN_0028f6f6，返回处理结果。
// 名称：PutObjectAsync
// 地址：0x27e6d6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::PutObjectAsync(Aws::S3::Model::PutObjectRequest const&, std::function<void
   (Aws::S3::S3Client const*, Aws::S3::Model::PutObjectRequest const&,
   Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult, Aws::S3::S3Error> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&)> const&,
   std::shared_ptr<Aws::Client::AsyncCallerContext const> const&) const */

void __thiscall
Aws::S3::S3Client::PutObjectAsync
          (S3Client *this,PutObjectRequest *param_1,function *param_2,shared_ptr *param_3)

{
  undefined4 uVar1;
  S3Client *local_400 [2];
  PutObjectRequest aPStack_3f8 [976];
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::PutObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  afStack_28 [16];
  shared_ptr<Aws::Client::AsyncCallerContext_const> asStack_18 [12];

  uVar1 = std::
          __shared_ptr_access<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0x33c));
  local_400[0] = this;
  Model::PutObjectRequest::PutObjectRequest(aPStack_3f8,param_1);
  std::
  function<void(Aws::S3::S3Client_const*,Aws::S3::Model::PutObjectRequest_const&,Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>const&,std::shared_ptr<Aws::Client::AsyncCallerContext_const>const&)>
  ::function(afStack_28,param_2);
  std::shared_ptr<Aws::Client::AsyncCallerContext_const>::shared_ptr(asStack_18,param_3);
  FUN_0028f6f6(uVar1,local_400);
  FUN_0027e6a2(local_400);
  return;
}
