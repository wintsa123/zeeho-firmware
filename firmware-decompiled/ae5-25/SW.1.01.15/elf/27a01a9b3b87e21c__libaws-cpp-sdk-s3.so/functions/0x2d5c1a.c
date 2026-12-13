// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::Bucket>
// 地址：0x2d5c1a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Bucket, std::allocator<Aws::S3::Model::Bucket>
   >::emplace_back<Aws::S3::Model::Bucket>(Aws::S3::Model::Bucket&&) */

void __thiscall
std::vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>>::
emplace_back<Aws::S3::Model::Bucket>
          (vector<Aws::S3::Model::Bucket,std::allocator<Aws::S3::Model::Bucket>> *this,
          Bucket *param_1)

{
  Bucket *pBVar1;
  undefined4 uVar2;
  Bucket *pBVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pBVar1 = forward<Aws::S3::Model::Bucket>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::Bucket>(this,uVar2,pBVar1);
  }
  else {
    pBVar3 = *(Bucket **)(this + 4);
    pBVar1 = forward<Aws::S3::Model::Bucket>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::Bucket>>::
    construct<Aws::S3::Model::Bucket,Aws::S3::Model::Bucket>((allocator *)this,pBVar3,pBVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x38;
  }
  return;
}
