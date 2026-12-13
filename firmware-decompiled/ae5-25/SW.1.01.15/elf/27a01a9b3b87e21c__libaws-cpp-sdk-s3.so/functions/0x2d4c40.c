// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::QueueConfiguration>
// 地址：0x2d4c40
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::QueueConfiguration,
   std::allocator<Aws::S3::Model::QueueConfiguration>
   >::emplace_back<Aws::S3::Model::QueueConfiguration>(Aws::S3::Model::QueueConfiguration&&) */

void __thiscall
std::vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>::
emplace_back<Aws::S3::Model::QueueConfiguration>
          (vector<Aws::S3::Model::QueueConfiguration,std::allocator<Aws::S3::Model::QueueConfiguration>>
           *this,QueueConfiguration *param_1)

{
  QueueConfiguration *pQVar1;
  undefined4 uVar2;
  QueueConfiguration *pQVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pQVar1 = forward<Aws::S3::Model::QueueConfiguration>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::QueueConfiguration>(this,uVar2,pQVar1);
  }
  else {
    pQVar3 = *(QueueConfiguration **)(this + 4);
    pQVar1 = forward<Aws::S3::Model::QueueConfiguration>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::QueueConfiguration>>::
    construct<Aws::S3::Model::QueueConfiguration,Aws::S3::Model::QueueConfiguration>
              ((allocator *)this,pQVar3,pQVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x60;
  }
  return;
}
