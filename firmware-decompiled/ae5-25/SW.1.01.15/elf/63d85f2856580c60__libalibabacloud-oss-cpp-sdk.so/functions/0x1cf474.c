// 功能：功能未能确认；可见对 __isoc99_sscanf 的调用。
// 名称：FUN_001cf474
// 地址：0x1cf474
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_001cf474(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = __isoc99_sscanf(param_1,&DAT_00252038,param_2);
  return iVar1 == 1;
}
