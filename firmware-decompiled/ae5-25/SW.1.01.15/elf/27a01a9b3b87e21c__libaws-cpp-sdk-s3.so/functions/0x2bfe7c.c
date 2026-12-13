// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bfe7c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Object, std::allocator<Aws::S3::Model::Object> >::~vector() */

vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> * __thiscall
std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::~vector
          (vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *this)

{
  allocator *paVar1;
  Object *pOVar2;
  Object *pOVar3;

  pOVar2 = *(Object **)this;
  pOVar3 = *(Object **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>
                                *)this);
  _Destroy<Aws::S3::Model::Object*,Aws::S3::Model::Object>(pOVar2,pOVar3,paVar1);
  _Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::~_Vector_base
            ((_Vector_base<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *)this);
  return this;
}
