// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::Error>
// 地址：0x2d3652
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Error, std::allocator<Aws::S3::Model::Error>
   >::emplace_back<Aws::S3::Model::Error>(Aws::S3::Model::Error&&) */

void __thiscall
std::vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>>::
emplace_back<Aws::S3::Model::Error>
          (vector<Aws::S3::Model::Error,std::allocator<Aws::S3::Model::Error>> *this,Error *param_1)

{
  Error *pEVar1;
  undefined4 uVar2;
  Error *pEVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pEVar1 = forward<Aws::S3::Model::Error>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::Error>(this,uVar2,pEVar1);
  }
  else {
    pEVar3 = *(Error **)(this + 4);
    pEVar1 = forward<Aws::S3::Model::Error>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::Error>>::
    construct<Aws::S3::Model::Error,Aws::S3::Model::Error>((allocator *)this,pEVar3,pEVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x70;
  }
  return;
}
