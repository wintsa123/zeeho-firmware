// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x1fb20a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Bucket, std::allocator<AlibabaCloud::OSS::Bucket>
   >::push_back(AlibabaCloud::OSS::Bucket const&) */

void __thiscall
std::vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>>::push_back
          (vector<AlibabaCloud::OSS::Bucket,std::allocator<AlibabaCloud::OSS::Bucket>> *this,
          Bucket *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<AlibabaCloud::OSS::Bucket_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<AlibabaCloud::OSS::Bucket>>::
    construct<AlibabaCloud::OSS::Bucket,AlibabaCloud::OSS::Bucket_const&>
              ((allocator *)this,*(Bucket **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0xac;
  }
  return;
}
