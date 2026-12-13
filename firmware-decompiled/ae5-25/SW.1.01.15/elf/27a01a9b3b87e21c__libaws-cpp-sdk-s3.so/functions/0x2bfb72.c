// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bfb72
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CommonPrefix, std::allocator<Aws::S3::Model::CommonPrefix>
   >::~vector() */

vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> * __thiscall
std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::~vector
          (vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *this)

{
  allocator *paVar1;
  CommonPrefix *pCVar2;
  CommonPrefix *pCVar3;

  pCVar2 = *(CommonPrefix **)this;
  pCVar3 = *(CommonPrefix **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>
                                *)this);
  _Destroy<Aws::S3::Model::CommonPrefix*,Aws::S3::Model::CommonPrefix>(pCVar2,pCVar3,paVar1);
  _Vector_base<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::
  ~_Vector_base((_Vector_base<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>
                 *)this);
  return this;
}
