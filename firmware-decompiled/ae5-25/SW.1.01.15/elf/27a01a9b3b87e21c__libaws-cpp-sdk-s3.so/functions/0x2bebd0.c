// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x2bebd0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::OwnershipControlsRule,
   std::allocator<Aws::S3::Model::OwnershipControlsRule> >::~vector() */

vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
* __thiscall
std::
vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
::~vector(vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
          *this)

{
  allocator *paVar1;
  OwnershipControlsRule *pOVar2;
  OwnershipControlsRule *pOVar3;

  pOVar2 = *(OwnershipControlsRule **)this;
  pOVar3 = *(OwnershipControlsRule **)(this + 4);
  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
                       *)this);
  _Destroy<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule>
            (pOVar2,pOVar3,paVar1);
  _Vector_base<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
  ::~_Vector_base((_Vector_base<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
                   *)this);
  return this;
}
