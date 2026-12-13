// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bdd6c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Event, std::allocator<Aws::S3::Model::Event> >::~vector() */

vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> * __thiscall
std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::~vector
          (vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *this)

{
  allocator *paVar1;
  Event *pEVar2;
  Event *pEVar3;

  pEVar2 = *(Event **)this;
  pEVar3 = *(Event **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>
                                *)this);
  _Destroy<Aws::S3::Model::Event*,Aws::S3::Model::Event>(pEVar2,pEVar3,paVar1);
  _Vector_base<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::~_Vector_base
            ((_Vector_base<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *)this);
  return this;
}
