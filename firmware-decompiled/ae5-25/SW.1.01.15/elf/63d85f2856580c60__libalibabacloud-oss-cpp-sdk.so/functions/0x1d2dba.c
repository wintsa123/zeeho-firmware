// 功能：功能未能确认；函数体调用了 FUN_001d2d76。
// 名称：FUN_001d2dba
// 地址：0x1d2dba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001d2dba(byte param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_001d2d76(param_1);
  if ((((iVar1 == 0) && (9 < param_1 - 0x30)) && (param_1 != 0x2e)) && (param_1 != 0x2d)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
