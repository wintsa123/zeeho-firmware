// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bed10
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::RoutingRule, std::allocator<Aws::S3::Model::RoutingRule> >::~vector()
    */

vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> * __thiscall
std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::~vector
          (vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *this)

{
  allocator *paVar1;
  RoutingRule *pRVar2;
  RoutingRule *pRVar3;

  pRVar2 = *(RoutingRule **)this;
  pRVar3 = *(RoutingRule **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>
                                *)this);
  _Destroy<Aws::S3::Model::RoutingRule*,Aws::S3::Model::RoutingRule>(pRVar2,pRVar3,paVar1);
  _Vector_base<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::
  ~_Vector_base((_Vector_base<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>
                 *)this);
  return this;
}
