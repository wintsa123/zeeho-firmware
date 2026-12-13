// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::ObjectIdentifier>
// 地址：0x2d9a18
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::ObjectIdentifier,
   std::allocator<Aws::S3::Model::ObjectIdentifier>
   >::emplace_back<Aws::S3::Model::ObjectIdentifier>(Aws::S3::Model::ObjectIdentifier&&) */

void __thiscall
std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>::
emplace_back<Aws::S3::Model::ObjectIdentifier>
          (vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
           *this,ObjectIdentifier *param_1)

{
  ObjectIdentifier *pOVar1;
  undefined4 uVar2;
  ObjectIdentifier *pOVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pOVar1 = forward<Aws::S3::Model::ObjectIdentifier>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::ObjectIdentifier>(this,uVar2,pOVar1);
  }
  else {
    pOVar3 = *(ObjectIdentifier **)(this + 4);
    pOVar1 = forward<Aws::S3::Model::ObjectIdentifier>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::ObjectIdentifier>>::
    construct<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier>
              ((allocator *)this,pOVar3,pOVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x38;
  }
  return;
}
