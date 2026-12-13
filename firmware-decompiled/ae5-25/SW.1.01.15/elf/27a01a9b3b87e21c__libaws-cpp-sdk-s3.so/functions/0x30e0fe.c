// 功能：功能未能确认；可见对 _M_addr、Outcome 的调用。
// 名称：_M_set
// 地址：0x30e0fe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >::_M_set(Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error>&&) */

void __thiscall
std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>
::_M_set(_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>> *this,
        Outcome *param_1)

{
  type *ptVar1;
  void *pvVar2;
  Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error> *this_00;

  ptVar1 = move<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>&>(param_1);
  pvVar2 = (void *)__gnu_cxx::
                   __aligned_buffer<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>
                   ::_M_addr((__aligned_buffer<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>
                              *)(this + 8));
  this_00 = operator_new(0x230,pvVar2);
  Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>::Outcome
            (this_00,(Outcome *)ptVar1);
  this[0x238] = (_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>)0x1
  ;
  return;
}
