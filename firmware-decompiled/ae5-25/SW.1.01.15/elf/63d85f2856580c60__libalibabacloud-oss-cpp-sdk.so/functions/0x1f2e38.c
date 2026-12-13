// 功能：GetObjectRequest：设置 Range。
// 名称：setRange
// 地址：0x1f2e38
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::GetObjectRequest::setRange(long long, long long, bool) */

void AlibabaCloud::OSS::GetObjectRequest::setRange(longlong param_1,longlong param_2,bool param_3)

{
  int iVar1;
  undefined3 in_stack_00000001;
  undefined4 in_stack_00000004;
  undefined1 in_stack_00000008;

  iVar1 = (int)param_1;
  *(longlong *)(iVar1 + 0x90) = param_2;
  *(undefined4 *)(iVar1 + 0x98) = _param_3;
  *(undefined4 *)(iVar1 + 0x9c) = in_stack_00000004;
  *(undefined1 *)(iVar1 + 0xa0) = 1;
  *(undefined1 *)(iVar1 + 0x128) = in_stack_00000008;
  return;
}
