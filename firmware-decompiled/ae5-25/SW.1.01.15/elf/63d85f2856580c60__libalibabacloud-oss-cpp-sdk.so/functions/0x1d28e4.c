// 功能：功能未能确认；函数体调用了 FUN_001d3412、FUN_001d3444。
// 名称：FUN_001d28e4
// 地址：0x1d28e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d28e4(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = FUN_001d3412(param_2);
  *(undefined1 *)(param_1 + 0x4c) = uVar1;
  iVar2 = FUN_001d3444(param_2);
  if (iVar2 != 0) {
    FUN_001d22a0(param_1,1,0);
  }
  return 1;
}
