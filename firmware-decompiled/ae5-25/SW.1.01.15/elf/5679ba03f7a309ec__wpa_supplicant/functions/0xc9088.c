// 功能：功能未能确认；函数体调用了 FUN_000c4bec。
// 名称：FUN_000c9088
// 地址：0xc9088
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000c9088(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x10;
  while( true ) {
    if (param_1 == iVar2) {
      return 1;
    }
    iVar1 = FUN_000c4bec(param_2,param_1,0);
    if (iVar1 == 0) break;
    if ((*(uint *)(iVar1 + 8) & 3) != 0) {
      return 0;
    }
    param_1 = param_1 + 4;
  }
  return 0;
}
