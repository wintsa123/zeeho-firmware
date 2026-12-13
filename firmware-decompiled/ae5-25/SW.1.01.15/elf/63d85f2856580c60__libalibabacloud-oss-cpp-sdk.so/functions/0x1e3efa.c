// 功能：vector：在末尾添加元素。
// 名称：push_back
// 地址：0x1e3efa
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<AlibabaCloud::OSS::DeletedObject, std::allocator<AlibabaCloud::OSS::DeletedObject>
   >::push_back(AlibabaCloud::OSS::DeletedObject const&) */

void __thiscall
std::vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>::
push_back(vector<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
          *this,DeletedObject *param_1)

{
  undefined4 uVar1;

  if (*(int *)(this + 4) == *(int *)(this + 8)) {
    uVar1 = end(this);
    _M_realloc_insert<AlibabaCloud::OSS::DeletedObject_const&>(this,uVar1,param_1);
  }
  else {
    allocator_traits<std::allocator<AlibabaCloud::OSS::DeletedObject>>::
    construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject_const&>
              ((allocator *)this,*(DeletedObject **)(this + 4),param_1);
    *(int *)(this + 4) = *(int *)(this + 4) + 0x4c;
  }
  return;
}
