// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2be92a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Tiering, std::allocator<Aws::S3::Model::Tiering> >::~vector() */

vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> * __thiscall
std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::~vector
          (vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *this)

{
  allocator *paVar1;
  Tiering *pTVar2;
  Tiering *pTVar3;

  pTVar2 = *(Tiering **)this;
  pTVar3 = *(Tiering **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>
                                *)this);
  _Destroy<Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering>(pTVar2,pTVar3,paVar1);
  _Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::~_Vector_base
            ((_Vector_base<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>> *)this);
  return this;
}
