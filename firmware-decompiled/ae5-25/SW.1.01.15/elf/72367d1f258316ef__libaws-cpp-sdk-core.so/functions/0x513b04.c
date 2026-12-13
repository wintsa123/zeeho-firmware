// 功能：功能未能确认；函数体调用了 FUN_0050dd28、FUN_00514b18。
// 名称：FUN_00513b04
// 地址：0x513b04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * FUN_00513b04(void)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_0050dd28();
  if ((iVar1 == 0) || (iVar1 = FUN_00514b18(), iVar1 == 0)) {
    puVar2 = &DAT_0065c5f8;
  }
  else {
    puVar2 = &DAT_0065c604;
  }
  return puVar2;
}
