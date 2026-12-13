// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bff28
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Part, std::allocator<Aws::S3::Model::Part> >::~vector() */

vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> * __thiscall
std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::~vector
          (vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *this)

{
  allocator *paVar1;
  Part *pPVar2;
  Part *pPVar3;

  pPVar2 = *(Part **)this;
  pPVar3 = *(Part **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>
                                *)this);
  _Destroy<Aws::S3::Model::Part*,Aws::S3::Model::Part>(pPVar2,pPVar3,paVar1);
  _Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::~_Vector_base
            ((_Vector_base<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *)this);
  return this;
}
