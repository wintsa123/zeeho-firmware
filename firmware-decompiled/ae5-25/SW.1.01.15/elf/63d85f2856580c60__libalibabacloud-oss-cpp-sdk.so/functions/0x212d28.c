// 功能：DownloadObjectRequest：设置 Range。
// 名称：setRange
// 地址：0x212d28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::DownloadObjectRequest::setRange(long long, long long) */

void AlibabaCloud::OSS::DownloadObjectRequest::setRange(longlong param_1,longlong param_2)

{
  int iVar1;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  iVar1 = (int)param_1;
  *(longlong *)(iVar1 + 0x100) = param_2;
  *(undefined4 *)(iVar1 + 0x108) = in_stack_00000000;
  *(undefined4 *)(iVar1 + 0x10c) = in_stack_00000004;
  *(undefined1 *)(iVar1 + 0xf8) = 1;
  return;
}
