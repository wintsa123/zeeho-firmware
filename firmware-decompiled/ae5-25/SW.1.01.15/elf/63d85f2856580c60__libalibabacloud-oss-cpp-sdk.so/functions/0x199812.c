// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x199812
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::DeletedObject,
   std::allocator<AlibabaCloud::OSS::DeletedObject>
   >::_M_deallocate(AlibabaCloud::OSS::DeletedObject*, unsigned int) */

void __thiscall
std::_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
::_M_deallocate(_Vector_base<AlibabaCloud::OSS::DeletedObject,std::allocator<AlibabaCloud::OSS::DeletedObject>>
                *this,DeletedObject *param_1,uint param_2)

{
  if (param_1 != (DeletedObject *)0x0) {
    allocator_traits<std::allocator<AlibabaCloud::OSS::DeletedObject>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
