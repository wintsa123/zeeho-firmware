// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d60c8、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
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
