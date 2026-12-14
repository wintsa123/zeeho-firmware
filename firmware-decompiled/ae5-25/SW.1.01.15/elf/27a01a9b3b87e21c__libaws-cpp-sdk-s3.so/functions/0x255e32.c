// 功能：实现 GetObjectCallable：查询、读取或获取所需数据；调用 Aws::S3::S3Client::GetObjectCallable、Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>、Model::GetObjectRequest::GetObjectRequest、FUN_0028d800、FUN_00255dbc，使用字符串 "S3Client"，返回处理结果。
// 名称：GetObjectCallable
// 地址：0x255e32
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::GetObjectCallable(Aws::S3::Model::GetObjectRequest const&) const */

GetObjectRequest * Aws::S3::S3Client::GetObjectCallable(GetObjectRequest *param_1)

{
  undefined4 uVar1;
  int in_r1;
  GetObjectRequest *in_r2;
  shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>>
  asStack_2c0 [8];
  __shared_ptr_access<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
  a_Stack_2b8 [8];
  undefined1 local_2b0 [8];
  GetObjectRequest aGStack_2a8 [672];

  Model::GetObjectRequest::GetObjectRequest(aGStack_2a8,in_r2);
  FUN_0028d800(a_Stack_2b8,"S3Client",local_2b0);
  FUN_00255dbc(local_2b0);
  std::
  shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>>
  ::shared_ptr(asStack_2c0,a_Stack_2b8);
  uVar1 = std::
          __shared_ptr_access<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<Aws::Utils::Threading::Executor,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(in_r1 + 0x33c));
  FUN_0028d858(uVar1,asStack_2c0);
  std::
  __shared_ptr_access<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
  ::operator->(a_Stack_2b8);
  std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>::
  get_future();
  FUN_00255df8(asStack_2c0);
  std::
  shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>>
  ::~shared_ptr((shared_ptr<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::GetObjectResult,Aws::S3::S3Error>()>>
                 *)a_Stack_2b8);
  return param_1;
}
