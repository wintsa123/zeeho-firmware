// 功能：功能未能确认。
// 名称：FUN_0008b0f4
// 地址：0x8b0f4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0008b0f4(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x124);
  piVar3 = *(int **)(param_1 + 0x57c);
  iVar1 = 0;
  if (iVar4 != 0) {
    iVar4 = 1;
  }
  do {
    if (piVar3 == (int *)0x0) {
      iVar2 = 0;
      if (iVar1 != 0) {
LAB_0008b108:
        iVar2 = 2 - iVar4;
      }
      return iVar2;
    }
    if (piVar3[2] == 0) {
      if (iVar1 != 0) {
        iVar4 = iVar1;
        goto LAB_0008b108;
      }
      iVar4 = 1;
    }
    else {
      if (iVar4 != 0) goto LAB_0008b108;
      iVar1 = 1;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
