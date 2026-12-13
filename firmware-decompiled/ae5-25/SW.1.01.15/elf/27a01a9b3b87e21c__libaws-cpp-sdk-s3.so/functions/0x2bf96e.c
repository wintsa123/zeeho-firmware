// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bf96e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::MetricsConfiguration,
   std::allocator<Aws::S3::Model::MetricsConfiguration> >::~vector() */

vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>> *
__thiscall
std::
vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>::
~vector(vector<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
        *this)

{
  allocator *paVar1;
  MetricsConfiguration *pMVar2;
  MetricsConfiguration *pMVar3;

  pMVar2 = *(MetricsConfiguration **)this;
  pMVar3 = *(MetricsConfiguration **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                       *)this);
  _Destroy<Aws::S3::Model::MetricsConfiguration*,Aws::S3::Model::MetricsConfiguration>
            (pMVar2,pMVar3,paVar1);
  _Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
  ::~_Vector_base((_Vector_base<Aws::S3::Model::MetricsConfiguration,std::allocator<Aws::S3::Model::MetricsConfiguration>>
                   *)this);
  return this;
}
