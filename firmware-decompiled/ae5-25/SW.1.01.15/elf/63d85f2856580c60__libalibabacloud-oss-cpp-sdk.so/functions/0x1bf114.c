// 功能：功能未能确认；可见对 modf 的调用。
// 名称：FUN_001bf114
// 地址：0x1bf114
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001bf114(void)

{
  double in_d0;
  double dVar1;
  double dStack_10;

  dVar1 = modf(in_d0,&dStack_10);
  return dVar1 == 0.0;
}
