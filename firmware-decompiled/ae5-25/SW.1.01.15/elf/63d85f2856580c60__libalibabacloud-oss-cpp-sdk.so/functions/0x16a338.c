// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<AlibabaCloud::OSS::ListMultipartUploadsResult&>
// 地址：0x16a338
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::move<AlibabaCloud::OSS::ListMultipartUploadsResult&>
                 (ListMultipartUploadsResult *param_1)

{
  type *ptVar1;

  ptVar1 = move<AlibabaCloud::OSS::ListMultipartUploadsResult&>(param_1);
  return ptVar1;
}
