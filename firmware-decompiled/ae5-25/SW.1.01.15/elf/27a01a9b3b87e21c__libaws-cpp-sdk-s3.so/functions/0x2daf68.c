// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::MetadataEntry>
// 地址：0x2daf68
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::MetadataEntry, std::allocator<Aws::S3::Model::MetadataEntry>
   >::emplace_back<Aws::S3::Model::MetadataEntry>(Aws::S3::Model::MetadataEntry&&) */

void __thiscall
std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>::
emplace_back<Aws::S3::Model::MetadataEntry>
          (vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>> *this
          ,MetadataEntry *param_1)

{
  MetadataEntry *pMVar1;
  undefined4 uVar2;
  MetadataEntry *pMVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pMVar1 = forward<Aws::S3::Model::MetadataEntry>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::MetadataEntry>(this,uVar2,pMVar1);
  }
  else {
    pMVar3 = *(MetadataEntry **)(this + 4);
    pMVar1 = forward<Aws::S3::Model::MetadataEntry>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::MetadataEntry>>::
    construct<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry>
              ((allocator *)this,pMVar3,pMVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x38;
  }
  return;
}
