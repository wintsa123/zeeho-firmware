// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::Rule>
// 地址：0x2da5a2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Rule, std::allocator<Aws::S3::Model::Rule>
   >::emplace_back<Aws::S3::Model::Rule>(Aws::S3::Model::Rule&&) */

void __thiscall
std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::
emplace_back<Aws::S3::Model::Rule>
          (vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>> *this,Rule *param_1)

{
  Rule *pRVar1;
  undefined4 uVar2;
  Rule *pRVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pRVar1 = forward<Aws::S3::Model::Rule>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::Rule>(this,uVar2,pRVar1);
  }
  else {
    pRVar3 = *(Rule **)(this + 4);
    pRVar1 = forward<Aws::S3::Model::Rule>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::Rule>>::
    construct<Aws::S3::Model::Rule,Aws::S3::Model::Rule>((allocator *)this,pRVar3,pRVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xd0;
  }
  return;
}
