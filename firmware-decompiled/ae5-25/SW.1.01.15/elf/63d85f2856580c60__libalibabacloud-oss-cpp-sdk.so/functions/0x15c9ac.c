// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>
// 地址：0x15c9ac
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeletedObject *
std::
__uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>
          (void)

{
  DeletedObject *pDVar1;

  pDVar1 = __uninitialized_copy_a<std::move_iterator<AlibabaCloud::OSS::DeletedObject*>,AlibabaCloud::OSS::DeletedObject*,AlibabaCloud::OSS::DeletedObject>
                     ();
  return pDVar1;
}
