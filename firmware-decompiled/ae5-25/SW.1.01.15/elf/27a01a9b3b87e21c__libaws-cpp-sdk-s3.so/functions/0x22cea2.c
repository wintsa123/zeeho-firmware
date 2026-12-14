// 功能：实现 CopyObjectCallable：复制、移动或整理数据；调用 Aws::S3::S3Client::CopyObjectCallable、Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>、Model::CopyObjectRequest::CopyObjectRequest、FUN_0028b930、FUN_0022ce2c，使用字符串 "S3Client"，返回处理结果。
// 名称：CopyObjectCallable
// 地址：0x22cea2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::CopyObjectCallable(Aws::S3::Model::CopyObjectRequest const&) const */

CopyObjectRequest * Aws::S3::S3Client::CopyObjectCallable(CopyObjectRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  CopyObjectRequest *in_r2;
  shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
  asStack_458 [8];
  __shared_ptr_access<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_450 [8];
  undefined1 local_448 [8];
  CopyObjectRequest aCStack_440 [1080];

  Model::CopyObjectRequest::CopyObjectRequest(aCStack_440,in_r2);
  FUN_0028b930(a_Stack_450,"S3Client",local_448);
  FUN_0022ce2c(local_448);
  std::
  shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
  ::shared_ptr(asStack_458,a_Stack_450);
  uVar1 = std::
          __shared_ptr_access<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(in_r1 + 0x33c));
  FUN_0028b988(uVar1,asStack_458);
  std::
  __shared_ptr_access<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_450);
  std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>::
  get_future();
  FUN_0022ce68(asStack_458);
  std::
  shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
  ::~shared_ptr((shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>>
                 *)a_Stack_450);
  return param_1;
}
