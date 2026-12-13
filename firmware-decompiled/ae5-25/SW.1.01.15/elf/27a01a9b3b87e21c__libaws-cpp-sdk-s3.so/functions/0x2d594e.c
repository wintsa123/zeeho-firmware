// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::InventoryConfiguration>
// 地址：0x2d594e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::InventoryConfiguration,
   std::allocator<Aws::S3::Model::InventoryConfiguration>
   >::emplace_back<Aws::S3::Model::InventoryConfiguration>(Aws::S3::Model::InventoryConfiguration&&)
    */

void __thiscall
std::
vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
::emplace_back<Aws::S3::Model::InventoryConfiguration>
          (vector<Aws::S3::Model::InventoryConfiguration,std::allocator<Aws::S3::Model::InventoryConfiguration>>
           *this,InventoryConfiguration *param_1)

{
  InventoryConfiguration *pIVar1;
  undefined4 uVar2;
  InventoryConfiguration *pIVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pIVar1 = forward<Aws::S3::Model::InventoryConfiguration>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::InventoryConfiguration>(this,uVar2,pIVar1);
  }
  else {
    pIVar3 = *(InventoryConfiguration **)(this + 4);
    pIVar1 = forward<Aws::S3::Model::InventoryConfiguration>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::InventoryConfiguration>>::
    construct<Aws::S3::Model::InventoryConfiguration,Aws::S3::Model::InventoryConfiguration>
              ((allocator *)this,pIVar3,pIVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xec;
  }
  return;
}
