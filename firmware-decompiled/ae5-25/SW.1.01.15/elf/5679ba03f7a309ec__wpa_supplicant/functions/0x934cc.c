// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000934cc
// 地址：0x934cc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000934cc(int param_1,void *param_2,void *param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x8a8);
  do {
    if (piVar2 == (int *)(param_1 + 0x8a8)) {
      return 0;
    }
    iVar1 = memcmp(param_2,piVar2 + 2,6);
    if (iVar1 == 0) {
      if (param_3 == (void *)0x0) {
        return (int)piVar2;
      }
      if ((*(size_t *)((int)param_3 + 0x20) == piVar2[0xc]) &&
         (iVar1 = memcmp(param_3,piVar2 + 4,*(size_t *)((int)param_3 + 0x20)), iVar1 == 0)) {
        return (int)piVar2;
      }
    }
    piVar2 = (int *)*piVar2;
  } while( true );
}
