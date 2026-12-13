// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::CORSRule>
// 地址：0x2d3d06
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::CORSRule, std::allocator<Aws::S3::Model::CORSRule>
   >::emplace_back<Aws::S3::Model::CORSRule>(Aws::S3::Model::CORSRule&&) */

void __thiscall
std::vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>>::
emplace_back<Aws::S3::Model::CORSRule>
          (vector<Aws::S3::Model::CORSRule,std::allocator<Aws::S3::Model::CORSRule>> *this,
          CORSRule *param_1)

{
  CORSRule *pCVar1;
  undefined4 uVar2;
  CORSRule *pCVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pCVar1 = forward<Aws::S3::Model::CORSRule>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::CORSRule>(this,uVar2,pCVar1);
  }
  else {
    pCVar3 = *(CORSRule **)(this + 4);
    pCVar1 = forward<Aws::S3::Model::CORSRule>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::CORSRule>>::
    construct<Aws::S3::Model::CORSRule,Aws::S3::Model::CORSRule>((allocator *)this,pCVar3,pCVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 100;
  }
  return;
}
