// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d52c4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000d5e4a
// 地址：0xd5e4a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000d5e4a(int param_1)

{
  char *pcVar1;
  char *extraout_r2;
  undefined4 extraout_r3;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;

  iVar4 = *(int *)(param_1 + 0x48);
  pcVar2 = (char *)(param_1 + 0x50);
  while( true ) {
    pcVar1 = (char *)(param_1 + 0x50) + (iVar4 - (int)pcVar2);
    if (((int)pcVar1 < 2) || (uVar3 = (uint)(byte)pcVar2[1], (int)pcVar1 <= (int)(uVar3 + 1))) {
      return 0;
    }
    pcVar1 = pcVar2 + 2;
    if (((*pcVar2 == -0x23) && (3 < uVar3)) &&
       (uVar5 = FUN_000d52c4(pcVar1), pcVar1 = extraout_r2,
       (int)uVar5 == (int)((ulonglong)uVar5 >> 0x20))) break;
    pcVar2 = pcVar1 + uVar3;
  }
  return extraout_r3;
}
