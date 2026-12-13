// 功能：功能未能确认。
// 名称：FUN_000d9f20
// 地址：0xd9f20
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d9f20(int param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x3b0) <= iVar1) {
      return 0;
    }
    if ((*(int *)(*(int *)(param_1 + 0x3ac) + iVar1 * 8) == param_2) &&
       ((*(int *)(*(int *)(param_1 + 0x3ac) + iVar1 * 8 + 4) == param_3 || (param_3 == -1)))) break;
    iVar1 = iVar1 + 1;
  }
  return 1;
}
