// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// 名称：FUN_0001e760
// 地址：0x1e760
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0001e760(int param_1,void *param_2,void *param_3,size_t param_4)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_000d60c8();
  if (iVar1 != 0) {
    for (piVar2 = *(int **)(param_1 + 0x178); piVar2 != (int *)(param_1 + 0x178);
        piVar2 = (int *)*piVar2) {
      iVar1 = memcmp(piVar2 + 8,param_2,6);
      if (((iVar1 == 0) && (piVar2[0x13] == param_4)) &&
         (iVar1 = memcmp(piVar2 + 0xb,param_3,param_4), iVar1 == 0)) {
        return (int)piVar2;
      }
    }
  }
  return 0;
}
