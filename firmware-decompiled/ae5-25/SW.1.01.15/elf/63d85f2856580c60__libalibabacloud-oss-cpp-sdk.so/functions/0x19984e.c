// 功能：实现 _Destroy<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>：清理、释放相关资源或注销对象；调用 _Destroy<AlibabaCloud::OSS::DeletedObject*>。
// 名称：_Destroy<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>
// 地址：0x19984e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Destroy<AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject>(AlibabaCloud::OSS::DeletedObject*,
   AlibabaCloud::OSS::DeletedObject*, std::allocator<AlibabaCloud::OSS::DeletedObject>&) */

void std::_Destroy<AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>
               (DeletedObject *param_1,DeletedObject *param_2,allocator *param_3)

{
  _Destroy<AlibabaCloud::OSS::DeletedObject*>(param_1,param_2);
  return;
}
