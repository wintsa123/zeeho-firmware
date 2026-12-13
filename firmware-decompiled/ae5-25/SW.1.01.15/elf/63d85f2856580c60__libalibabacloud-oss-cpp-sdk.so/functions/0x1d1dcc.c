// 功能：功能未能确认；函数体调用了 FUN_001d2b06、FUN_001cecc6。
// 名称：FUN_001d1dcc
// 地址：0x1d1dcc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined * FUN_001d1dcc(int param_1)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_001d2b06(param_1 + 0x40);
  if (iVar1 == 0) {
    puVar2 = (undefined *)FUN_001cecc6(param_1 + 0x40);
  }
  else {
    puVar2 = &DAT_00252364;
  }
  return puVar2;
}
