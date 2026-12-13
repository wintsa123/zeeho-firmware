// 功能：vector：在末尾就地构造元素。
// 名称：emplace_back<AlibabaCloud::OSS::Part&>
// 地址：0x217e7e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::vector<AlibabaCloud::OSS::Part, std::allocator<AlibabaCloud::OSS::Part>
   >::emplace_back<AlibabaCloud::OSS::Part&>(AlibabaCloud::OSS::Part&) */

void __thiscall
std::vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>>::
emplace_back<AlibabaCloud::OSS::Part&>
          (vector<AlibabaCloud::OSS::Part,std::allocator<AlibabaCloud::OSS::Part>> *this,
          Part *param_1)

{
  Part *pPVar1;
  undefined4 uVar2;
  Part *pPVar3;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar2 = end(this);
    pPVar1 = forward<AlibabaCloud::OSS::Part&>((type *)param_1);
    _M_realloc_insert<AlibabaCloud::OSS::Part&>(this,uVar2,pPVar1);
  }
  else {
    pPVar3 = *(Part **)(this + 4);
    pPVar1 = forward<AlibabaCloud::OSS::Part&>((type *)param_1);
    allocator_traits<std::allocator<AlibabaCloud::OSS::Part>>::
    construct<AlibabaCloud::OSS::Part,AlibabaCloud::OSS::Part&>((allocator *)this,pPVar3,pPVar1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x48;
  }
  return;
}
