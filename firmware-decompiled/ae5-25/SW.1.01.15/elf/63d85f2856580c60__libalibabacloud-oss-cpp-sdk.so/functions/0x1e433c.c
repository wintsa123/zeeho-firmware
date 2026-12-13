// 功能：_Vector_base：分配内部存储。
// 名称：_M_allocate
// 地址：0x1e433c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::DeletedObject,
   std::allocator<AlibabaCloud::OSS::DeletedObject> >::_M_allocate(unsigned int) */

undefined4 __thiscall
std::_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
::_M_allocate(_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
              *this,uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = allocator_traits<std::allocator<AlibabaCloud::OSS::DeletedObject>>::allocate
                      ((allocator *)this,param_1);
  }
  return uVar1;
}
