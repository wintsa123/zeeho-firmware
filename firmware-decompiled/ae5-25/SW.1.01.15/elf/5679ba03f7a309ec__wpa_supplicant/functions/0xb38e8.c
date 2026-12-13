// 功能：功能未能确认。
// 名称：FUN_000b38e8
// 地址：0xb38e8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b38e8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0x50) == *(int *)(param_2 + 0x50)) {
    for (iVar2 = 0; *(int *)(param_1 + 0x50) != iVar2; iVar2 = iVar2 + 1) {
      if (*(int *)(param_1 + iVar2 * 4) != *(int *)(param_2 + iVar2 * 4)) goto LAB_000b390c;
    }
    uVar1 = 1;
  }
  else {
LAB_000b390c:
    uVar1 = 0;
  }
  return uVar1;
}
