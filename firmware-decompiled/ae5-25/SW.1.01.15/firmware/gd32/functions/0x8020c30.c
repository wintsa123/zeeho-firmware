// 功能：功能未能确认；函数体调用了 FUN_08021990、FUN_0803c0d8。
// 名称：FUN_08020c30
// 地址：0x8020c30
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_08020c30(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_08021990();
  if (iVar1 == 1) {
    iVar1 = FUN_0803c0d8(0x18);
    bVar2 = iVar1 == 1;
  }
  else {
    bVar2 = true;
  }
  return bVar2;
}
