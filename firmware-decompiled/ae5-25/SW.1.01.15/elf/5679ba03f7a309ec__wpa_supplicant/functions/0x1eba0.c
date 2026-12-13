// 功能：功能未能确认；函数体调用了 FUN_0001e408。
// 名称：FUN_0001eba0
// 地址：0x1eba0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0001eba0(int param_1)

{
  char *pcVar1;
  char *extraout_r2;
  undefined4 extraout_r3;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;

  iVar4 = *(int *)(param_1 + 0x84);
  pcVar2 = (char *)(param_1 + 0x8c);
  while( true ) {
    pcVar1 = (char *)(param_1 + 0x8c) + (iVar4 - (int)pcVar2);
    if (((int)pcVar1 < 2) || (uVar3 = (uint)(byte)pcVar2[1], (int)pcVar1 <= (int)(uVar3 + 1))) {
      return 0;
    }
    pcVar1 = pcVar2 + 2;
    if (((*pcVar2 == -0x23) && (3 < uVar3)) &&
       (uVar5 = FUN_0001e408(pcVar1), pcVar1 = extraout_r2,
       (int)uVar5 == (int)((ulonglong)uVar5 >> 0x20))) break;
    pcVar2 = pcVar1 + uVar3;
  }
  return extraout_r3;
}
