// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::Object>
// 地址：0x2d6470
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Object, std::allocator<Aws::S3::Model::Object>
   >::emplace_back<Aws::S3::Model::Object>(Aws::S3::Model::Object&&) */

void __thiscall
std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::
emplace_back<Aws::S3::Model::Object>
          (vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *this,
          Object *param_1)

{
  Object *pOVar1;
  undefined4 uVar2;
  Object *pOVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pOVar1 = forward<Aws::S3::Model::Object>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::Object>(this,uVar2,pOVar1);
  }
  else {
    pOVar3 = *(Object **)(this + 4);
    pOVar1 = forward<Aws::S3::Model::Object>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::Object>>::
    construct<Aws::S3::Model::Object,Aws::S3::Model::Object>((allocator *)this,pOVar3,pOVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xd8;
  }
  return;
}
