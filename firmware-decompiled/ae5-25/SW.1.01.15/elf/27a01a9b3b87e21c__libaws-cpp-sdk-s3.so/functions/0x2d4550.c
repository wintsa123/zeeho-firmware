// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::LifecycleRule>
// 地址：0x2d4550
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::LifecycleRule, std::allocator<Aws::S3::Model::LifecycleRule>
   >::emplace_back<Aws::S3::Model::LifecycleRule>(Aws::S3::Model::LifecycleRule&&) */

void __thiscall
std::vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>>::
emplace_back<Aws::S3::Model::LifecycleRule>
          (vector<Aws::S3::Model::LifecycleRule,std::allocator<Aws::S3::Model::LifecycleRule>> *this
          ,LifecycleRule *param_1)

{
  LifecycleRule *pLVar1;
  undefined4 uVar2;
  LifecycleRule *pLVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pLVar1 = forward<Aws::S3::Model::LifecycleRule>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::LifecycleRule>(this,uVar2,pLVar1);
  }
  else {
    pLVar3 = *(LifecycleRule **)(this + 4);
    pLVar1 = forward<Aws::S3::Model::LifecycleRule>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::LifecycleRule>>::
    construct<Aws::S3::Model::LifecycleRule,Aws::S3::Model::LifecycleRule>
              ((allocator *)this,pLVar3,pLVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x160;
  }
  return;
}
