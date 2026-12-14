// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_0006325e，根据条件分支处理，包含循环遍历。
// 名称：FUN_000631e4
// 地址：0x631e4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

longlong FUN_000631e4(int param_1,int param_2)

{
  char *pcVar1;
  uint extraout_r1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int aiStack_348 [204];

  memset(aiStack_348,0,0x300);
  if (param_2 < 4) {
    return (ulonglong)extraout_r1 << 0x20;
  }
  iVar6 = 0;
  pcVar2 = (char *)(param_2 + -4 + param_1);
  iVar7 = 0;
  pcVar3 = (char *)(param_1 + -1);
  do {
    while( true ) {
      pcVar1 = pcVar3 + 1;
      if (((*pcVar1 != 'G') || (pcVar3[2] < '\0')) || (pcVar3[4] == 'G')) break;
      iVar7 = iVar7 + 1;
      iVar5 = aiStack_348[(uint)(pcVar3 + (1 - param_1)) % 0xc0] + 1;
      aiStack_348[(uint)(pcVar3 + (1 - param_1)) % 0xc0] = iVar5;
      if (iVar6 < iVar5) {
        iVar6 = iVar5;
      }
      pcVar3 = pcVar1;
      if (pcVar2 == pcVar1) goto LAB_0006325e;
    }
    pcVar3 = pcVar1;
  } while (pcVar2 != pcVar1);
LAB_0006325e:
  uVar4 = iVar6 * -10 + iVar7;
  uVar4 = uVar4 & ~((int)uVar4 >> 0x1f);
  return CONCAT44(uVar4 * 0x66666667,iVar6 - (int)uVar4 / 10);
}
