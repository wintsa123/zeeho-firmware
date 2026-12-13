// 功能：功能未能确认；函数体调用了 FUN_0001e408。
// 名称：FUN_0001ebde
// 地址：0x1ebde
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ebde(int param_1)

{
  char *pcVar1;
  undefined4 extraout_r2;
  char *pcVar2;
  char *extraout_r3;
  uint uVar3;
  undefined8 uVar4;

  if (*(int *)(param_1 + 0x88) != 0) {
    pcVar1 = (char *)(param_1 + 0x8c + *(int *)(param_1 + 0x84));
    pcVar2 = pcVar1 + *(int *)(param_1 + 0x88);
    for (; (1 < (int)pcVar2 - (int)pcVar1 &&
           (uVar3 = (uint)(byte)pcVar1[1], (int)(uVar3 + 1) < (int)pcVar2 - (int)pcVar1));
        pcVar1 = pcVar1 + 2 + uVar3) {
      if ((*pcVar1 == -0x23) &&
         ((3 < uVar3 &&
          (uVar4 = FUN_0001e408(pcVar1 + 2), pcVar2 = extraout_r3,
          (int)uVar4 == (int)((ulonglong)uVar4 >> 0x20))))) {
        return extraout_r2;
      }
    }
  }
  return 0;
}
