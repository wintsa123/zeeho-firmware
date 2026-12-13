// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::RoutingRule>
// 地址：0x2d51cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::RoutingRule, std::allocator<Aws::S3::Model::RoutingRule>
   >::emplace_back<Aws::S3::Model::RoutingRule>(Aws::S3::Model::RoutingRule&&) */

void __thiscall
std::vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>>::
emplace_back<Aws::S3::Model::RoutingRule>
          (vector<Aws::S3::Model::RoutingRule,std::allocator<Aws::S3::Model::RoutingRule>> *this,
          RoutingRule *param_1)

{
  RoutingRule *pRVar1;
  undefined4 uVar2;
  RoutingRule *pRVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pRVar1 = forward<Aws::S3::Model::RoutingRule>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::RoutingRule>(this,uVar2,pRVar1);
  }
  else {
    pRVar3 = *(RoutingRule **)(this + 4);
    pRVar1 = forward<Aws::S3::Model::RoutingRule>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::RoutingRule>>::
    construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
              ((allocator *)this,pRVar3,pRVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xb8;
  }
  return;
}
