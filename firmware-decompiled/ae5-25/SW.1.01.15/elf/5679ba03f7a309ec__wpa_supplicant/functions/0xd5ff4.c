// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020e90、FUN_000d52c4、FUN_000d545e、FUN_00020f40，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000d5ff4
// 地址：0xd5ff4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d5ff4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int extraout_r3;
  char *pcVar4;
  uint uVar5;
  int iVar6;

  iVar1 = FUN_00020e90(*(undefined4 *)(param_1 + 0x48));
  if (iVar1 != 0) {
    iVar6 = *(int *)(param_1 + 0x48);
    for (pcVar4 = (char *)(param_1 + 0x50);
        pcVar3 = (char *)(param_1 + 0x50) + (iVar6 - (int)pcVar4), 1 < (int)pcVar3;
        pcVar4 = pcVar4 + 2 + uVar5) {
      uVar5 = (uint)(byte)pcVar4[1];
      if ((int)(pcVar3 + -1) <= (int)uVar5) break;
      if (((*pcVar4 == -0x23) && (3 < uVar5)) &&
         (iVar2 = FUN_000d52c4(pcVar4 + 2), iVar2 == param_2)) {
        FUN_000d545e(iVar1,extraout_r3 + 6,uVar5 - 4);
      }
    }
    if (*(int *)(iVar1 + 4) == 0) {
      FUN_00020f40(iVar1);
      iVar1 = 0;
    }
  }
  return iVar1;
}
