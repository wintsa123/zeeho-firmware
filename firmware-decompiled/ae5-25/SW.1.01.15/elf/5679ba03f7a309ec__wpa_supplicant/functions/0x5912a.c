// 功能：功能未能确认；函数体调用了 FUN_00053cd6。
// 名称：FUN_0005912a
// 地址：0x5912a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0005912a(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00053cd6();
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 0, *(int *)(iVar1 + 0x1a8) != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
