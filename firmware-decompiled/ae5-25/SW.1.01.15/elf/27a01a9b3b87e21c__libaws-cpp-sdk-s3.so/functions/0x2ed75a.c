// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,void>
// 地址：0x2ed75a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::__future_base::_State_baseV2,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()>,
   void>(std::__shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()>, (__gnu_cxx::_Lock_policy)2> const&) */

__shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,void>
          (__shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> *this,
          __shared_ptr *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),
             (__shared_count *)(param_1 + 4));
  return this;
}
