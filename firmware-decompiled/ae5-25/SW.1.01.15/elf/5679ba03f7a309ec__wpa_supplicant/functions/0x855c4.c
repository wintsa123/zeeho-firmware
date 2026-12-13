// 功能：功能未能确认；函数体调用了 FUN_0008451a。
// 名称：FUN_000855c4
// 地址：0x855c4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000855c4(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008451a();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x154);
  }
  return uVar2;
}
