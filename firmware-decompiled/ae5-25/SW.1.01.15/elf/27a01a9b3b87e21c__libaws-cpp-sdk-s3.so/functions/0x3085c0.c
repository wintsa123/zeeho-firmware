// 功能：构造 _Task_state_base 对象。
// 名称：_Task_state_base<std::allocator<int>>
// 地址：0x3085c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()>::_Task_state_base<std::allocator<int> >(std::allocator<int> const&) */

allocator *
std::__future_base::
_Task_state_base<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>::
_Task_state_base<std::allocator<int>>(allocator *param_1)

{
  _State_baseV2::_State_baseV2((_State_baseV2 *)param_1);
  *(undefined **)param_1 = &DAT_00345a4c;
  _S_allocate_result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>,int>
            (param_1 + 0x14);
  return param_1;
}
