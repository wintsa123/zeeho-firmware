// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::IntelligentTieringConfiguration>
// 地址：0x2d57e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::IntelligentTieringConfiguration,
   std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>
   >::emplace_back<Aws::S3::Model::IntelligentTieringConfiguration>(Aws::S3::Model::IntelligentTieringConfiguration&&)
    */

void __thiscall
std::
vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
::emplace_back<Aws::S3::Model::IntelligentTieringConfiguration>
          (vector<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
           *this,IntelligentTieringConfiguration *param_1)

{
  IntelligentTieringConfiguration *pIVar1;
  undefined4 uVar2;
  IntelligentTieringConfiguration *pIVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pIVar1 = forward<Aws::S3::Model::IntelligentTieringConfiguration>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::IntelligentTieringConfiguration>(this,uVar2,pIVar1);
  }
  else {
    pIVar3 = *(IntelligentTieringConfiguration **)(this + 4);
    pIVar1 = forward<Aws::S3::Model::IntelligentTieringConfiguration>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>::
    construct<Aws::S3::Model::IntelligentTieringConfiguration,Aws::S3::Model::IntelligentTieringConfiguration>
              ((allocator *)this,pIVar3,pIVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xc0;
  }
  return;
}
