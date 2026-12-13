// 功能：功能未能确认。
// 名称：FUN_001bf628
// 地址：0x1bf628
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bf628(int param_1,int param_2)

{
  undefined4 uVar1;

  if ((*(int *)(param_1 + 0xc) == 0) || (*(int *)(param_2 * 4 + *(int *)(param_1 + 0xc)) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
