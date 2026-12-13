// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：MemoryPool_Clear
// 地址：0x170050
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int MemoryPool_Clear(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x2c));
      piVar3 = *(int **)(param_1 + 0x28);
      iVar1 = *(int *)(param_1 + 8);
      goto joined_r0x001700aa;
    }
    piVar3 = *(int **)(param_1 + 0x28);
    iVar1 = 0;
    if (piVar3 != (int *)0x0) {
      do {
        piVar2 = (int *)*piVar3;
        iVar4 = piVar3[3];
        piVar3[4] = 0;
        piVar3[5] = 0;
        piVar3[6] = 0;
        piVar3[7] = 0;
        piVar3[8] = (int)piVar2;
        *piVar2 = piVar3[2];
        piVar2[1] = iVar4;
        piVar2[4] = 1;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar3[9] = 0;
        piVar3 = (int *)piVar3[10];
joined_r0x001700aa:
      } while (piVar3 != (int *)0x0);
      if (iVar1 != 0) {
        pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x2c));
      }
    }
  }
  return param_1;
}
