// 功能：功能未能确认；可见对 inet_aton 的调用。
// 名称：FUN_000211f6
// 地址：0x211f6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000211f6(char *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = inet_aton(param_1,(in_addr *)(param_2 + 1));
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    *param_2 = 2;
  }
  return uVar2;
}
