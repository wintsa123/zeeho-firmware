// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2be8f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ServerSideEncryptionRule,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule> >::~vector() */

vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
* __thiscall
std::
vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
::~vector(vector<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
          *this)

{
  allocator *paVar1;
  ServerSideEncryptionRule *pSVar2;
  ServerSideEncryptionRule *pSVar3;

  pSVar2 = *(ServerSideEncryptionRule **)this;
  pSVar3 = *(ServerSideEncryptionRule **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
                       *)this);
  _Destroy<Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule>
            (pSVar2,pSVar3,paVar1);
  _Vector_base<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
  ::~_Vector_base((_Vector_base<Aws::S3::Model::ServerSideEncryptionRule,std::allocator<Aws::S3::Model::ServerSideEncryptionRule>>
                   *)this);
  return this;
}
