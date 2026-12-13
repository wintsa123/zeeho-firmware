// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bd950
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::LifecycleRule, std::allocator<Aws::S3::Model::LifecycleRule>
   >::~vector() */

vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>> * __thiscall
std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::~vector
          (vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>> *this
          )

{
  allocator *paVar1;
  LifecycleRule *pLVar2;
  LifecycleRule *pLVar3;

  pLVar2 = *(LifecycleRule **)this;
  pLVar3 = *(LifecycleRule **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>
                       *)this);
  _Destroy<Aws::S3::Model::LifecycleRule*,Aws::S3::Model::LifecycleRule>(pLVar2,pLVar3,paVar1);
  _Vector_base<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::
  ~_Vector_base((_Vector_base<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>
                 *)this);
  return this;
}
