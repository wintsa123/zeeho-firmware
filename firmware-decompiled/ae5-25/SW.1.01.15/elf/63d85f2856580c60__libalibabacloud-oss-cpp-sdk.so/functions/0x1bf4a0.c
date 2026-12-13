// 功能：功能未能确认。
// 名称：FUN_001bf4a0
// 地址：0x1bf4a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bf4a0(int param_1)

{
  undefined4 uVar1;

  if (((*(char *)(param_1 + 8) == '\x01') || (*(char *)(param_1 + 8) == '\x02')) ||
     (*(char *)(param_1 + 8) == '\x03')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
