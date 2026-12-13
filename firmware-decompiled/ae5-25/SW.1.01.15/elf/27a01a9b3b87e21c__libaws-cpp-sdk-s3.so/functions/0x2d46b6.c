// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::TargetGrant>
// 地址：0x2d46b6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::TargetGrant, std::allocator<Aws::S3::Model::TargetGrant>
   >::emplace_back<Aws::S3::Model::TargetGrant>(Aws::S3::Model::TargetGrant&&) */

void __thiscall
std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::
emplace_back<Aws::S3::Model::TargetGrant>
          (vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> *this,
          TargetGrant *param_1)

{
  TargetGrant *pTVar1;
  undefined4 uVar2;
  TargetGrant *pTVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pTVar1 = forward<Aws::S3::Model::TargetGrant>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::TargetGrant>(this,uVar2,pTVar1);
  }
  else {
    pTVar3 = *(TargetGrant **)(this + 4);
    pTVar1 = forward<Aws::S3::Model::TargetGrant>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::TargetGrant>>::
    construct<Aws::S3::Model::TargetGrant,Aws::S3::Model::TargetGrant>
              ((allocator *)this,pTVar3,pTVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x84;
  }
  return;
}
