// 功能：packaged_task：读取 future。
// 名称：get_future
// 地址：0x2c359e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult, Aws::S3::S3Error>
   ()>::get_future() */

future<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *
std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>::
get_future(void)

{
  future<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *in_r0;
  shared_ptr *in_r1;
  shared_ptr<std::__future_base::_State_baseV2> asStack_10 [8];

  shared_ptr<std::__future_base::_State_baseV2>::
  shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,void>
            (asStack_10,in_r1);
  future<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>::future
            (in_r0,asStack_10);
  shared_ptr<std::__future_base::_State_baseV2>::~shared_ptr(asStack_10);
  return in_r0;
}
