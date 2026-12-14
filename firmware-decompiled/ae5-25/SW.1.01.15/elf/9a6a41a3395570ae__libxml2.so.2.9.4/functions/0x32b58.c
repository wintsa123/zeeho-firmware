// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "%s "，并访问全局量 LAB_00032bac，根据条件分支处理，包含循环遍历。
// 名称：FUN_00032b58
// 地址：0x32b58
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00032b58(int param_1,code *param_2,undefined4 param_3)

{
  char *pcVar1;
  byte *pbVar2;
  uint uVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;
  byte *pbVar9;
  bool bVar10;
  char local_74 [88];

  if (param_1 == 0) {
    return;
  }
  pbVar9 = *(byte **)(param_1 + 0x10);
  if (pbVar9 == (byte *)0x0) {
    return;
  }
  pbVar2 = *(byte **)(param_1 + 0xc);
  if (pbVar2 < pbVar9) {
    pbVar6 = pbVar9;
    do {
      pbVar5 = pbVar6;
      uVar3 = (uint)*pbVar5;
      pbVar6 = pbVar5 + -1;
      if (uVar3 != 0xd && uVar3 != 10) {
        pbVar6 = pbVar5;
        if (pbVar2 < pbVar5) goto LAB_00032bac;
        goto LAB_00032bc8;
      }
    } while (pbVar6 != pbVar2);
    uVar3 = (uint)pbVar5[-1];
  }
  else {
    uVar3 = (uint)*pbVar9;
    pbVar6 = pbVar9;
  }
  goto LAB_00032bbc;
  while( true ) {
    bVar10 = 0x4f < (uint)((int)pbVar5 - (int)pbVar7);
    if ((int)pbVar5 - (int)pbVar7 != 0x50) {
      bVar10 = pbVar7 <= pbVar2;
    }
    uVar3 = (uint)pbVar6[-1];
    pbVar6 = pbVar7;
    if (bVar10) break;
LAB_00032bac:
    pbVar7 = pbVar6 + -1;
    if (uVar3 == 0xd || uVar3 == 10) break;
  }
LAB_00032bbc:
  pbVar5 = pbVar6;
  if (uVar3 == 0xd || uVar3 == 10) {
    uVar3 = (uint)pbVar6[1];
    pbVar5 = pbVar6 + 1;
  }
LAB_00032bc8:
  if ((0xd < uVar3) || (pcVar1 = local_74, -1 < (int)((0x2401U >> uVar3) << 0x1f))) {
    pcVar4 = local_74;
    pbVar2 = pbVar5 + 1;
    do {
      *pcVar4 = (char)uVar3;
      uVar8 = 1;
      uVar3 = (uint)*pbVar2;
      if (uVar3 < 0xe) {
        uVar8 = ~(0x2401U >> uVar3);
      }
      if (uVar3 < 0xe) {
        uVar8 = uVar8 & 1;
      }
      if (pbVar2 + 1 + ~(uint)pbVar5 == (byte *)0x50) {
        uVar8 = 0;
      }
      else {
        uVar8 = uVar8 & 1;
      }
      pcVar1 = pcVar4 + 1;
      pcVar4 = pcVar4 + 1;
      pbVar2 = pbVar2 + 1;
    } while (uVar8 != 0);
  }
  *pcVar1 = '\0';
  (*param_2)(param_3,"%s\n",local_74);
  pcVar1 = local_74;
  if ((int)pbVar9 - (int)pbVar5 != 0) {
    while( true ) {
      pcVar4 = pcVar1 + 1;
      if (*pcVar1 == '\0') break;
      if (*pcVar1 != '\t') {
        *pcVar1 = ' ';
      }
      pcVar1 = pcVar4;
      if ((pcVar4 == local_74 + ((int)pbVar9 - (int)pbVar5)) || (local_74 + 0x4f == pcVar4)) break;
    }
  }
  *pcVar1 = '^';
  pcVar1[1] = '\0';
  (*param_2)(param_3,"%s\n",local_74);
  return;
}
