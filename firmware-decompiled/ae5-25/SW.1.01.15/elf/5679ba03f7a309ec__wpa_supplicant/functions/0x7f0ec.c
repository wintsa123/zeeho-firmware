// 功能：功能未能确认；函数体调用了 FUN_0007ed9c、FUN_00082344。
// 名称：FUN_0007f0ec
// 地址：0x7f0ec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0007f0ec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 extraout_r2;
  undefined4 *puVar2;
  int iVar3;

  puVar1 = (undefined4 *)(*(int *)(param_1 + 0xf4) + 0x20);
  puVar2 = (undefined4 *)*puVar1;
  do {
    if (puVar2 == puVar1) {
      iVar3 = 0;
LAB_0007f124:
      if (iVar3 == 0) {
        iVar3 = 1;
      }
      return iVar3;
    }
    iVar3 = FUN_0007ed9c(puVar2[-2] + 8,param_2,param_3,puVar2,param_4);
    if (iVar3 != 0) {
      iVar3 = puVar2[-6];
      if (iVar3 != 0) {
        iVar3 = iVar3 + -1;
      }
      FUN_00082344(*(undefined4 *)(param_1 + 0x138),puVar2 + -7);
      goto LAB_0007f124;
    }
    puVar2 = (undefined4 *)*puVar2;
    param_3 = extraout_r2;
  } while( true );
}
