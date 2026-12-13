// 功能：功能未能确认；函数体调用了 FUN_0002a34a、FUN_0002a176。
// 名称：FUN_0002a6c6
// 地址：0x2a6c6
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0002a6c6(void)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  iVar1 = FUN_0002a34a();
  if (iVar1 != 0) {
    FUN_0002a176(3);
    iVar1 = FUN_0002a548();
    bVar2 = iVar1 != 0;
    FUN_0002a176(2);
  }
  return bVar2;
}
