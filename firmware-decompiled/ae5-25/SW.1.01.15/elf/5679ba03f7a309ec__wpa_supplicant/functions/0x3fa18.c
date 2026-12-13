// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_0003fa18
// 地址：0x3fa18
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0003fa18(int param_1,void *param_2)

{
  int iVar1;
  int *piVar2;

  if ((*(int *)(param_1 + 0x4d0) == 0) && (*(int *)(param_1 + 0x4d4) != 0)) {
    for (piVar2 = *(int **)(param_1 + 0x4c4); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = memcmp(piVar2 + 3,param_2,6);
      if (iVar1 == 0) {
        if (piVar2[0x4c] == 0) {
          return;
        }
        if (*(int *)(param_1 + 0x4d8) == 0) {
          return;
        }
        FUN_0003e438(param_1,piVar2,0x1a);
        return;
      }
    }
  }
  return;
}
