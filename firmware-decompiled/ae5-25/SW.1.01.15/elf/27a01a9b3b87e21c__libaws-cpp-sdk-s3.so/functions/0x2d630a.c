// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::DeleteMarkerEntry>
// 地址：0x2d630a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::DeleteMarkerEntry,
   std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   >::emplace_back<Aws::S3::Model::DeleteMarkerEntry>(Aws::S3::Model::DeleteMarkerEntry&&) */

void __thiscall
std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
emplace_back<Aws::S3::Model::DeleteMarkerEntry>
          (vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
           *this,DeleteMarkerEntry *param_1)

{
  DeleteMarkerEntry *pDVar1;
  undefined4 uVar2;
  DeleteMarkerEntry *pDVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pDVar1 = forward<Aws::S3::Model::DeleteMarkerEntry>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::DeleteMarkerEntry>(this,uVar2,pDVar1);
  }
  else {
    pDVar3 = *(DeleteMarkerEntry **)(this + 4);
    pDVar1 = forward<Aws::S3::Model::DeleteMarkerEntry>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
    construct<Aws::S3::Model::DeleteMarkerEntry,Aws::S3::Model::DeleteMarkerEntry>
              ((allocator *)this,pDVar3,pDVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x90;
  }
  return;
}
