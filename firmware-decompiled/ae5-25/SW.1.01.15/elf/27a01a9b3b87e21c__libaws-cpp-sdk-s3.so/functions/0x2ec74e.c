// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<void(*&)(std::_Any_data_const&,Aws::S3::Model::ProgressEvent_const&)>
// 地址：0x2ec74e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<void (*&)(std::_Any_data const&, Aws::S3::Model::ProgressEvent
   const&)>::type&& std::move<void (*&)(std::_Any_data const&, Aws::S3::Model::ProgressEvent
   const&)>(void (*&)(std::_Any_data const&, Aws::S3::Model::ProgressEvent const&)) */

type * std::move<void(*&)(std::_Any_data_const&,Aws::S3::Model::ProgressEvent_const&)>
                 (_func_void__Any_data_ptr_ProgressEvent_ptr *param_1)

{
  return (type *)param_1;
}
