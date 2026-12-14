// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025482，操作全局量 DAT_001724a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_000257a0
// 地址：0x257a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000257a0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;

  iVar2 = 0;
  puVar1 = DAT_001724a4;
  puVar3 = (undefined4 *)*DAT_001724a4;
  while ((undefined4 **)puVar1 != &DAT_001724a4) {
    if (((puVar1[6] == param_1) && ((puVar1[4] == param_2 || (param_2 == -1)))) &&
       ((puVar1[5] == param_3 || (param_3 == -1)))) {
      FUN_00025482();
      iVar2 = iVar2 + 1;
    }
    puVar1 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  return iVar2;
}
