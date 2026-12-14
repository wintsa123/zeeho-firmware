// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a4730、FUN_000a4688、LZCOUNT，操作全局量 LAB_00066e52、LAB_00066f24，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00066e28
// 地址：0x66e28
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00066e28(int param_1,int param_2,int *param_3,int param_4,int param_5,int param_6,int param_7,
            char param_8,undefined4 param_9,int param_10)

{
  undefined4 uVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  char *pcVar5;
  undefined1 uVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int local_38;
  uint local_2c [2];

  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0:
    uVar6 = 0;
    uVar1 = 0;
    goto LAB_00066e52;
  default:
    return 0;
  case 2:
    uVar6 = 1;
    uVar1 = 0;
    goto LAB_00066e52;
  case 3:
    uVar1 = FUN_000a4730(*(int *)(param_1 + 0x18) + 1,*(int *)(param_1 + 8) + 1);
    if (param_6 < param_7) {
      pcVar5 = (char *)(param_4 + -1 + param_7);
      pcVar9 = (char *)(param_4 + param_6 + -1);
      local_38 = -0x7fffffff;
      do {
        while( true ) {
          pcVar9 = pcVar9 + 1;
          uVar2 = FUN_000a4688(uVar1,(int)param_8 - (int)*pcVar9,local_2c);
          if (-1 < (int)local_2c[0]) break;
          cVar3 = '\0';
          if (-0x20 < (int)local_2c[0]) {
            cVar3 = (char)((((int)uVar2 >> (~local_2c[0] & 0xff)) + 1U & 0x1ff) >> 1);
          }
          *pcVar9 = cVar3 + *pcVar9;
          if (pcVar9 == pcVar5) goto LAB_00066f24;
        }
        iVar7 = uVar2 << (local_2c[0] & 0xff);
        if ((int)local_2c[0] < LZCOUNT(uVar2 ^ (int)uVar2 >> 0x1f)) {
          if (iVar7 < -0x7fffffff) {
            iVar7 = local_38;
          }
          cVar3 = (char)iVar7;
        }
        else if ((int)uVar2 < 1) {
          cVar3 = '\x01';
        }
        else {
          cVar3 = -1;
        }
        *pcVar9 = cVar3 + *pcVar9;
      } while (pcVar9 != pcVar5);
    }
    break;
  case 4:
    if (param_6 < param_7) {
      pcVar9 = (char *)(param_4 + param_6 + -1);
      do {
        pcVar9 = pcVar9 + 1;
        *pcVar9 = param_8;
      } while (pcVar9 != (char *)(param_4 + -1 + param_7));
      uVar6 = 1;
      uVar1 = 1;
      goto LAB_00066e52;
    }
    break;
  case 5:
    uVar1 = FUN_000a4730(*(int *)(param_1 + 0x1c) + 1,*(int *)(param_1 + 0xc) + 1);
    if (param_6 < param_7) {
      pcVar5 = (char *)(param_4 + param_6 + -1);
      iVar7 = param_10 * 0x1c + param_2 + -0x1c;
      pcVar9 = (char *)(iVar7 + param_6 + -1);
      pcVar8 = (char *)(iVar7 + param_7 + -1);
      local_38 = -0x7fffffff;
      do {
        while( true ) {
          pcVar9 = pcVar9 + 1;
          uVar2 = FUN_000a4688(uVar1,(int)*pcVar9 - (int)param_8,local_2c);
          if (-1 < (int)local_2c[0]) break;
          cVar3 = '\0';
          if (-0x20 < (int)local_2c[0]) {
            cVar3 = (char)((((int)uVar2 >> (~local_2c[0] & 0xff)) + 1U & 0x1ff) >> 1);
          }
          pcVar5 = pcVar5 + 1;
          *pcVar5 = cVar3 + param_8;
          if (pcVar8 == pcVar9) goto LAB_00066ffa;
        }
        iVar7 = uVar2 << (local_2c[0] & 0xff);
        if ((int)local_2c[0] < LZCOUNT(uVar2 ^ (int)uVar2 >> 0x1f)) {
          if (iVar7 < -0x7fffffff) {
            iVar7 = local_38;
          }
          cVar3 = (char)iVar7;
        }
        else if ((int)uVar2 < 1) {
          cVar3 = '\x01';
        }
        else {
          cVar3 = -1;
        }
        pcVar5 = pcVar5 + 1;
        *pcVar5 = cVar3 + param_8;
      } while (pcVar8 != pcVar9);
LAB_00066ffa:
      uVar6 = 1;
      uVar1 = 1;
      goto LAB_00066e52;
    }
  }
LAB_00066f24:
  uVar6 = 1;
  uVar1 = 1;
LAB_00066e52:
  if (0 < param_10) {
    puVar10 = (undefined1 *)(param_5 + -1);
    puVar11 = puVar10 + param_10;
    piVar4 = param_3;
    do {
      puVar10 = puVar10 + 1;
      *puVar10 = uVar6;
      if ((param_3 != (int *)0x0) && (param_6 < param_7)) {
        iVar7 = param_6;
        do {
          *(undefined1 *)(*piVar4 + iVar7) = 0;
          iVar7 = iVar7 + 1;
        } while (param_7 != iVar7);
      }
      piVar4 = piVar4 + 1;
    } while (puVar10 != puVar11);
  }
  return uVar1;
}
