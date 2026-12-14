// 功能：实现 __get_helper<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,…：查询、读取或获取所需数据；调用 _M_head。
// 名称：__get_helper<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
// 地址：0x3082ba
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >* const& std::__get_helper<0u,
   std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*, std::__future_base::_Result_base::_Deleter>(std::_Tuple_impl<0u,
   std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*, std::__future_base::_Result_base::_Deleter> const&) */

_Result **
std::
__get_helper<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
          (_Tuple_impl *param_1)

{
  _Result **pp_Var1;

  pp_Var1 = (_Result **)
            _Tuple_impl<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
            ::_M_head(param_1);
  return pp_Var1;
}
