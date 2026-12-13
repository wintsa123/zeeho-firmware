// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x1e24e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::ObjectIdentifier,
   std::allocator<AlibabaCloud::OSS::ObjectIdentifier>
   >::push_back(AlibabaCloud::OSS::ObjectIdentifier const&) */

void __thiscall
std::vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
::push_back(vector<AlibabaCloud::OSS::ObjectIdentifier,std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>
            *this,ObjectIdentifier *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<AlibabaCloud::OSS::ObjectIdentifier_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<AlibabaCloud::OSS::ObjectIdentifier>>::
    construct<AlibabaCloud::OSS::ObjectIdentifier,AlibabaCloud::OSS::ObjectIdentifier_const&>
              ((allocator *)this,*(ObjectIdentifier **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x30;
  }
  return;
}
