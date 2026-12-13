// 功能：功能未能确认；函数体调用了 FUN_00020e90、FUN_00061ba8。
// 名称：FUN_00061e42
// 地址：0x61e42
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00061e42(int param_1)

{
  int iVar1;
  int *piVar3;
  int *piVar2;

  if (*(int *)(param_1 + 0x60) != 0) {
    iVar1 = 0;
    piVar2 = (int *)(param_1 + 0xc0);
    do {
      piVar3 = piVar2 + 1;
      if (*piVar2 != 0) {
        iVar1 = iVar1 + *(int *)(*piVar2 + 4);
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)(param_1 + 0xf0));
    iVar1 = FUN_00020e90(iVar1);
    piVar2 = (int *)(param_1 + 0xc0);
    if (iVar1 != 0) {
      do {
        piVar3 = piVar2 + 1;
        if (*piVar2 != 0) {
          FUN_00061ba8(iVar1);
        }
        piVar2 = piVar3;
      } while (piVar3 != (int *)(param_1 + 0xf0));
      return iVar1;
    }
  }
  return 0;
}
