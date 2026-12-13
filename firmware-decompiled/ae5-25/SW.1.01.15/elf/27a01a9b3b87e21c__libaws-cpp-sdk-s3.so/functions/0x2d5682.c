// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<Aws::S3::Model::AnalyticsConfiguration>
// 地址：0x2d5682
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::vector<Aws::S3::Model::AnalyticsConfiguration,
   std::allocator<Aws::S3::Model::AnalyticsConfiguration>
   >::emplace_back<Aws::S3::Model::AnalyticsConfiguration>(Aws::S3::Model::AnalyticsConfiguration&&)
    */

void __thiscall
std::
vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
::emplace_back<Aws::S3::Model::AnalyticsConfiguration>
          (vector<Aws::S3::Model::AnalyticsConfiguration,std::allocator<Aws::S3::Model::AnalyticsConfiguration>>
           *this,AnalyticsConfiguration *param_1)

{
  AnalyticsConfiguration *pAVar1;
  undefined4 uVar2;
  AnalyticsConfiguration *pAVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pAVar1 = forward<Aws::S3::Model::AnalyticsConfiguration>((type *)param_1);
    _M_realloc_insert<Aws::S3::Model::AnalyticsConfiguration>(this,uVar2,pAVar1);
  }
  else {
    pAVar3 = *(AnalyticsConfiguration **)(this + 4);
    pAVar1 = forward<Aws::S3::Model::AnalyticsConfiguration>((type *)param_1);
    allocator_traits<std::allocator<Aws::S3::Model::AnalyticsConfiguration>>::
    construct<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration>
              ((allocator *)this,pAVar3,pAVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x11c;
  }
  return;
}
