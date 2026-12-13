// 功能：功能未能确认；函数体调用了 FUN_0047dd10、FUN_0047d1dc。
// 名称：FUN_004e2d00
// 地址：0x4e2d00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004e2d00(void)

{
  int iVar1;
  undefined1 uVar2;

  iVar1 = FUN_0047dd10();
  if ((iVar1 == 0) || (iVar1 = FUN_0047d1dc(), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
