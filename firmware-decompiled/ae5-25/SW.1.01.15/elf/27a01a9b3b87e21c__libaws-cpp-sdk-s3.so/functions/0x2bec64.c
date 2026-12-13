// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bec64
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ReplicationRule, std::allocator<Aws::S3::Model::ReplicationRule>
   >::~vector() */

vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>> * __thiscall
std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>::
~vector(vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
        *this)

{
  allocator *paVar1;
  ReplicationRule *pRVar2;
  ReplicationRule *pRVar3;

  pRVar2 = *(ReplicationRule **)this;
  pRVar3 = *(ReplicationRule **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
                       *)this);
  _Destroy<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule>(pRVar2,pRVar3,paVar1);
  _Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>::
  ~_Vector_base((_Vector_base<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>
                 *)this);
  return this;
}
