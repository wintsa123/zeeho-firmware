// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::Event>
// 地址：0x2d4976
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::Event, std::allocator<Aws::S3::Model::Event>
   >::emplace_back<Aws::S3::Model::Event>(Aws::S3::Model::Event&&) */

void __thiscall
std::vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>>::
emplace_back<Aws::S3::Model::Event>
          (vector<Aws::S3::Model::Event,std::allocator<Aws::S3::Model::Event>> *this,Event *param_1)

{
  Event *pEVar1;
  undefined4 uVar2;
  Event *pEVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pEVar1 = forward<Aws::S3::Model::Event>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::Event>(this,uVar2,pEVar1);
  }
  else {
    pEVar3 = *(Event **)(this + 4);
    pEVar1 = forward<Aws::S3::Model::Event>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::Event>>::
    construct<Aws::S3::Model::Event,Aws::S3::Model::Event>((allocator *)this,pEVar3,pEVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 4;
  }
  return;
}
