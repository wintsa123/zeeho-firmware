// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::OwnershipControlsRule>
// 地址：0x2d4f00
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::OwnershipControlsRule,
   std::allocator<Aws::S3::Model::OwnershipControlsRule>
   >::emplace_back<Aws::S3::Model::OwnershipControlsRule>(Aws::S3::Model::OwnershipControlsRule&&)
    */

void __thiscall
std::
vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
::emplace_back<Aws::S3::Model::OwnershipControlsRule>
          (vector<Aws::S3::Model::OwnershipControlsRule,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
           *this,OwnershipControlsRule *param_1)

{
  OwnershipControlsRule *pOVar1;
  undefined4 uVar2;
  OwnershipControlsRule *pOVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pOVar1 = forward<Aws::S3::Model::OwnershipControlsRule>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::OwnershipControlsRule>(this,uVar2,pOVar1);
  }
  else {
    pOVar3 = *(OwnershipControlsRule **)(this + 4);
    pOVar1 = forward<Aws::S3::Model::OwnershipControlsRule>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::OwnershipControlsRule>>::
    construct<Aws::S3::Model::OwnershipControlsRule,Aws::S3::Model::OwnershipControlsRule>
              ((allocator *)this,pOVar3,pOVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 8;
  }
  return;
}
