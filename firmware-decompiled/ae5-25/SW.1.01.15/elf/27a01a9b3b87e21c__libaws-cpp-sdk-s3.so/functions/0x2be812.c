// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2be812
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::DeletedObject, std::allocator<Aws::S3::Model::DeletedObject>
   >::~vector() */

vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>> * __thiscall
std::vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::~vector
          (vector<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>> *this
          )

{
  allocator *paVar1;
  DeletedObject *pDVar2;
  DeletedObject *pDVar3;

  pDVar2 = *(DeletedObject **)this;
  pDVar3 = *(DeletedObject **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>
                       *)this);
  _Destroy<Aws::S3::Model::DeletedObject*,Aws::S3::Model::DeletedObject>(pDVar2,pDVar3,paVar1);
  _Vector_base<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>::
  ~_Vector_base((_Vector_base<Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>
                 *)this);
  return this;
}
