// 功能：UploadPartCopyRequest：设置 CopySourceRange。
// 名称：setCopySourceRange
// 地址：0x211788
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::UploadPartCopyRequest::setCopySourceRange(unsigned long long, unsigned long
   long) */

void AlibabaCloud::OSS::UploadPartCopyRequest::setCopySourceRange
               (ulonglong param_1,ulonglong param_2)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  iVar1 = (int)param_1;
  *(ulonglong *)(iVar1 + 0xe0) = param_2;
  *(undefined4 *)(iVar1 + 0xe8) = in_stack_00000000;
  *(undefined4 *)(iVar1 + 0xec) = in_stack_00000004;
  *(undefined1 *)(iVar1 + 0xf0) = 1;
  return;
}
