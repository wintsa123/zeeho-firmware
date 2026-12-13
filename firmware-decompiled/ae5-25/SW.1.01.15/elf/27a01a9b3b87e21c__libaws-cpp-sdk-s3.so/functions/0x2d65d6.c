// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::Part>
// 地址：0x2d65d6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Part, std::allocator<Aws::S3::Model::Part>
   >::emplace_back<Aws::S3::Model::Part>(Aws::S3::Model::Part&&) */

void __thiscall
std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::
emplace_back<Aws::S3::Model::Part>
          (vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *this,Part *param_1)

{
  Part *pPVar1;
  undefined4 uVar2;
  Part *pPVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pPVar1 = forward<Aws::S3::Model::Part>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::Part>(this,uVar2,pPVar1);
  }
  else {
    pPVar3 = *(Part **)(this + 4);
    pPVar1 = forward<Aws::S3::Model::Part>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::Part>>::
    construct<Aws::S3::Model::Part,Aws::S3::Model::Part>((allocator *)this,pPVar3,pPVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xb8;
  }
  return;
}
