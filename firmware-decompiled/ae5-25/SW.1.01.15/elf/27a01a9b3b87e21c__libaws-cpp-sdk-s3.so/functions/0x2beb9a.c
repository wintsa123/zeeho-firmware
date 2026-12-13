// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2beb9a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::FilterRule, std::allocator<Aws::S3::Model::FilterRule> >::~vector()
    */

vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> * __thiscall
std::vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::~vector
          (vector<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *this)

{
  allocator *paVar1;
  FilterRule *pFVar2;
  FilterRule *pFVar3;

  pFVar2 = *(FilterRule **)this;
  pFVar3 = *(FilterRule **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>
                                *)this);
  _Destroy<Aws::S3::Model::FilterRule*,Aws::S3::Model::FilterRule>(pFVar2,pFVar3,paVar1);
  _Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>>::~_Vector_base
            ((_Vector_base<Aws::S3::Model::FilterRule,std::allocator<Aws::S3::Model::FilterRule>> *)
             this);
  return this;
}
