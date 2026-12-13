// 功能：功能未能确认；函数体调用了 FUN_0005fa80。
// 名称：FUN_0005facc
// 地址：0x5facc
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0005facc(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0005fa80();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x10);
  }
  return uVar2;
}
