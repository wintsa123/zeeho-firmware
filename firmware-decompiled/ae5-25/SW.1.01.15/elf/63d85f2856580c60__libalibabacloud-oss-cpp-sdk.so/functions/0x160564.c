// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<AlibabaCloud::OSS::DeletedObject>
// 地址：0x160564
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeletedObject * std::__addressof<AlibabaCloud::OSS::DeletedObject>(DeletedObject *param_1)

{
  DeletedObject *pDVar1;

  pDVar1 = __addressof<AlibabaCloud::OSS::DeletedObject>(param_1);
  return pDVar1;
}
