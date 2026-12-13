// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x203b28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::push_back(AlibabaCloud::OSS::Part const&) */

void __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::push_back
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          Part *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<AlibabaCloud::OSS::Part_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<AlibabaCloud::OSS::Part>>::
    construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part_const&>
              ((allocator *)this,*(Part **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x48;
  }
  return;
}
