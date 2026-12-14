// 功能：实现 PutObjectCallable：设置、写入或发送数据；调用 Aws::S3::S3Client::PutObjectCallable、Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>、Model::PutObjectRequest::PutObjectRequest、FUN_0028f618、FUN_0027e4f2，使用字符串 "S3Client"，返回处理结果。
// 名称：PutObjectCallable
// 地址：0x27e568
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::PutObjectCallable(Aws::S3::Model::PutObjectRequest const&) const */

PutObjectRequest * Aws::S3::S3Client::PutObjectCallable(PutObjectRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  PutObjectRequest *in_r2;
  shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>>
  asStack_3f0 [8];
  __shared_ptr_access<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_3e8 [8];
  undefined1 local_3e0 [8];
  PutObjectRequest aPStack_3d8 [976];

  Model::PutObjectRequest::PutObjectRequest(aPStack_3d8,in_r2);
  FUN_0028f618(a_Stack_3e8,"S3Client",local_3e0);
  FUN_0027e4f2(local_3e0);
  std::
  shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>>
  ::shared_ptr(asStack_3f0,a_Stack_3e8);
  uVar1 = std::
          __shared_ptr_access<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(in_r1 + 0x33c));
  FUN_0028f670(uVar1,asStack_3f0);
  std::
  __shared_ptr_access<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_3e8);
  std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>::
  get_future();
  FUN_0027e52e(asStack_3f0);
  std::
  shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>>
  ::~shared_ptr((shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::PutObjectResult,Aws::S3::S3Error>()>>
                 *)a_Stack_3e8);
  return param_1;
}
