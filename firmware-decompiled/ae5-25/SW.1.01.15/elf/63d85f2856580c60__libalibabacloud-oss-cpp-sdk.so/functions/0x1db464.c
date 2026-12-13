// 功能：AppendObjectRequest：设置 位置。
// 名称：setPosition
// 地址：0x1db464
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::AppendObjectRequest::setPosition(unsigned long long) */

void AlibabaCloud::OSS::AppendObjectRequest::setPosition(ulonglong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x90) = in_r2;
  *(undefined4 *)((int)param_1 + 0x94) = in_r3;
  return;
}
