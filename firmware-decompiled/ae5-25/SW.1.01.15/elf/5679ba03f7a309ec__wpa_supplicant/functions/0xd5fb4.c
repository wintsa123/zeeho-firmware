// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d52c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000d5fb4
// 地址：0xd5fb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d5fb4(int param_1)

{
  char *pcVar1;
  char *extraout_r2;
  char *pcVar2;
  undefined4 extraout_r3;
  uint uVar3;
  undefined8 uVar4;

  if (*(int *)(param_1 + 0x4c) != 0) {
    pcVar2 = (char *)(*(int *)(param_1 + 0x48) + 0x50 + param_1);
    pcVar1 = pcVar2 + *(int *)(param_1 + 0x4c);
    for (; (1 < (int)pcVar1 - (int)pcVar2 &&
           (uVar3 = (uint)(byte)pcVar2[1], (int)(uVar3 + 1) < (int)pcVar1 - (int)pcVar2));
        pcVar2 = pcVar2 + 2 + uVar3) {
      if ((*pcVar2 == -0x23) &&
         ((3 < uVar3 &&
          (uVar4 = FUN_000d52c4(pcVar2 + 2), pcVar1 = extraout_r2,
          (int)uVar4 == (int)((ulonglong)uVar4 >> 0x20))))) {
        return extraout_r3;
      }
    }
  }
  return 0;
}
