// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bd986
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Transition, std::allocator<Aws::S3::Model::Transition> >::~vector()
    */

vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> * __thiscall
std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::~vector
          (vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> *this)

{
  allocator *paVar1;
  Transition *pTVar2;
  Transition *pTVar3;

  pTVar2 = *(Transition **)this;
  pTVar3 = *(Transition **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::
           _M_get_Tp_allocator((_Vector_base<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>
                                *)this);
  _Destroy<Aws::S3::Model::Transition*,Aws::S3::Model::Transition>(pTVar2,pTVar3,paVar1);
  _Vector_base<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::~_Vector_base
            ((_Vector_base<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> *)
             this);
  return this;
}
