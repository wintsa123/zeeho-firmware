// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "123456789"，并访问全局量 DAT_000186a0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001ebd4
// 地址：0x1ebd4
// 组件：busybox
// 反编译器：Ghidra 12.2

char * FUN_0001ebd4(undefined8 *param_1,int param_2,char *param_3,int param_4)

{
  char *pcVar1;
  ulonglong uVar2;
  char *pcVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;

  bVar9 = param_2 == 0;
  if (param_2 == 0) {
    bVar9 = param_1 < &DAT_000186a0;
  }
  if (bVar9) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    uVar2 = ZEXT48(param_1);
    param_1 = (undefined8 *)(uVar2 * 10);
    uVar5 = (int)(uVar2 * 10 >> 0x20) + param_2 * 10;
    do {
      bVar9 = uVar5 != 0;
      iVar6 = iVar6 + 1;
      bVar10 = (undefined8 *)0x61a7fff < param_1;
      param_1 = (undefined8 *)((uint)param_1 >> 10 | uVar5 << 0x16);
      uVar5 = uVar5 >> 10;
    } while (bVar9 || bVar10);
  }
  pcVar3 = " 123456789";
  uVar7 = (uint)param_1 / 10;
  uVar5 = uVar7 / 10;
  uVar8 = (uint)param_1 % 10;
  if (iVar6 == 0) {
    cVar4 = " 123456789"[(uint)param_1 / 10000];
    *param_3 = cVar4;
    if (cVar4 == ' ') {
      pcVar3 = " 123456789";
    }
    else {
      pcVar3 = "0123456789";
    }
    pcVar1 = pcVar3 + ((uint)param_1 / 1000) % 10;
    if (*pcVar1 != ' ') {
      pcVar3 = "0123456789";
    }
    param_3[1] = *pcVar1;
    pcVar1 = pcVar3 + uVar5 % 10;
    if (*pcVar1 != ' ') {
      pcVar3 = "0123456789";
    }
    param_3[2] = *pcVar1;
    param_3[3] = pcVar3[uVar7 % 10];
    cVar4 = "#-+.I 0123456789"[uVar8 + 6];
  }
  else {
    if (param_1 < (undefined8 *)0x3e8) {
      if (" 123456789"[uVar5] != ' ') {
        pcVar3 = "0123456789";
      }
      *param_3 = " 123456789"[uVar5];
      param_3[1] = pcVar3[uVar7 % 10];
      cVar4 = '.';
    }
    else {
      uVar8 = uVar7 % 10;
      if (" 123456789"[(uint)param_1 / 10000] != ' ') {
        pcVar3 = "0123456789";
      }
      *param_3 = " 123456789"[(uint)param_1 / 10000];
      pcVar1 = pcVar3 + ((uint)param_1 / 1000) % 10;
      if (*pcVar1 != ' ') {
        pcVar3 = "0123456789";
      }
      param_3[1] = *pcVar1;
      cVar4 = pcVar3[uVar5 % 10];
    }
    param_3[2] = cVar4;
    param_3[3] = "#-+.I 0123456789"[uVar8 + 6];
    cVar4 = *(char *)(param_4 + iVar6);
  }
  param_3[4] = cVar4;
  return param_3 + 5;
}
