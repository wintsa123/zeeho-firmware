// 功能：访问元组或类似对象中的指定元素。
// 名称：get<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
// 地址：0x3081f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<0u,
   std::tuple<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*, std::__future_base::_Result_base::_Deleter> >::type const& std::get<0u,
   std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*,
   std::__future_base::_Result_base::_Deleter>(std::tuple<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*, std::__future_base::_Result_base::_Deleter> const&) */

type * std::
       get<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
                 (tuple *param_1)

{
  type *ptVar1;

  ptVar1 = (type *)__get_helper<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
                             ((_Tuple_impl *)param_1);
  return ptVar1;
}
