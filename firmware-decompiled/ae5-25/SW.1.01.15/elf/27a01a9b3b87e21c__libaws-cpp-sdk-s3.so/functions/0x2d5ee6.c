// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::CommonPrefix>
// 地址：0x2d5ee6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::CommonPrefix, std::allocator<Aws::S3::Model::CommonPrefix>
   >::emplace_back<Aws::S3::Model::CommonPrefix>(Aws::S3::Model::CommonPrefix&&) */

void __thiscall
std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::
emplace_back<Aws::S3::Model::CommonPrefix>
          (vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *this,
          CommonPrefix *param_1)

{
  CommonPrefix *pCVar1;
  undefined4 uVar2;
  CommonPrefix *pCVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pCVar1 = forward<Aws::S3::Model::CommonPrefix>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::CommonPrefix>(this,uVar2,pCVar1);
  }
  else {
    pCVar3 = *(CommonPrefix **)(this + 4);
    pCVar1 = forward<Aws::S3::Model::CommonPrefix>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::CommonPrefix>>::
    construct<Aws::S3::Model::CommonPrefix,Aws::S3::Model::CommonPrefix>
              ((allocator *)this,pCVar3,pCVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x1c;
  }
  return;
}
