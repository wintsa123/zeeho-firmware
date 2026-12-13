// 功能：构造 __basic_future 对象。
// 名称：__basic_future
// 地址：0x2ed786
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__basic_future<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult, Aws::S3::S3Error>
   >::__basic_future(std::shared_ptr<std::__future_base::_State_baseV2> const&) */

__basic_future<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> * __thiscall
std::__basic_future<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>::
__basic_future(__basic_future<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>
               *this,shared_ptr *param_1)

{
  _State_baseV2 *this_00;

  shared_ptr<std::__future_base::_State_baseV2>::shared_ptr
            ((shared_ptr<std::__future_base::_State_baseV2> *)this,param_1);
  __future_base::_State_baseV2::_S_check<std::__future_base::_State_baseV2>(this);
  this_00 = (_State_baseV2 *)
            __shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)this);
  __future_base::_State_baseV2::_M_set_retrieved_flag(this_00);
  return this;
}
