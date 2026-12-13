// 功能：功能未能确认；函数体调用了 FUN_0008451a。
// 名称：FUN_0008556a
// 地址：0x8556a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0008556a(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008451a();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x11c);
    *param_2 = *(undefined4 *)(iVar1 + 0x120);
  }
  return uVar2;
}
