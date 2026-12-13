// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject_const&>
// 地址：0x1e4208
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<AlibabaCloud::OSS::DeletedObject>::construct<AlibabaCloud::OSS::DeletedObject,
   AlibabaCloud::OSS::DeletedObject const&>(AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject const&) */

void __thiscall
__gnu_cxx::new_allocator<AlibabaCloud::OSS::DeletedObject>::
construct<AlibabaCloud::OSS::DeletedObject,AlibabaCloud::OSS::DeletedObject_const&>
          (new_allocator<AlibabaCloud::OSS::DeletedObject> *this,DeletedObject *param_1,
          DeletedObject *param_2)

{
  DeletedObject *pDVar1;
  DeletedObject *this_00;

  pDVar1 = std::forward<AlibabaCloud::OSS::DeletedObject_const&>((type *)param_2);
  this_00 = operator_new(0x4c,param_1);
  AlibabaCloud::OSS::DeletedObject::DeletedObject(this_00,pDVar1);
  return;
}
