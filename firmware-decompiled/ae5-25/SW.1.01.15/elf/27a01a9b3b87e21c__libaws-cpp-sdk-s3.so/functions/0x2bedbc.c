// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bedbc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectPart, std::allocator<Aws::S3::Model::ObjectPart> >::~vector()
    */

vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> * __thiscall
std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::~vector
          (vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *this)

{
  allocator *paVar1;
  ObjectPart *pOVar2;
  ObjectPart *pOVar3;

  pOVar2 = *(ObjectPart **)this;
  pOVar3 = *(ObjectPart **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>
                                *)this);
  _Destroy<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart>(pOVar2,pOVar3,paVar1);
  _Vector_base<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::~_Vector_base
            ((_Vector_base<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>> *)
             this);
  return this;
}
