// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40、FUN_00020fc0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009f956
// 地址：0x9f956
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0009f956(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;

  iVar2 = 0;
  piVar4 = (int *)(param_2 + 0xa0);
  do {
    FUN_00020f40(*piVar4);
    iVar1 = *param_1;
    *piVar4 = 0;
    if (*(int *)(iVar1 + iVar2 * 4 + 0x38c) != 0) {
      iVar1 = FUN_00020fc0();
      *piVar4 = iVar1;
      if (iVar1 == 0) {
        for (puVar3 = (undefined4 *)(param_2 + (iVar2 + 0x27) * 4);
            puVar3 != (undefined4 *)(param_2 + 0x9c); puVar3 = puVar3 + -1) {
          FUN_00020f40(*puVar3);
        }
        return 0xffffffff;
      }
    }
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar2 != 10);
  return 0;
}
