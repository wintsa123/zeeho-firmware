// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055fbc、FUN_00055e70，操作全局量 LAB_00056d5a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00056c58
// 地址：0x56c58
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

char * FUN_00056c58(int param_1,int param_2,int param_3,char *param_4)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  uint *puVar5;
  char *pcVar6;
  int iVar7;
  char cVar8;
  char *pcVar9;
  undefined4 local_1f8;
  char acStack_1f4 [472];

  *param_4 = '\0';
  uVar1 = (uint)*(byte *)(param_1 + 4);
  if (param_3 < (int)(uVar1 + *(byte *)(param_1 + 3) + (uint)*(byte *)(param_1 + 5) +
                     (uint)*(byte *)(param_1 + 6))) {
    return (char *)0x0;
  }
  if (*(char *)(param_1 + 0x1ce) == '\0') {
    return (char *)0x0;
  }
  pcVar9 = (char *)0x0;
  if (*(byte *)(param_1 + 3) != 0) {
    pcVar2 = (char *)(param_1 + 0xf);
    puVar5 = (uint *)(param_2 + -4);
    pcVar9 = (char *)0x0;
    do {
      pcVar2 = pcVar2 + 1;
      pcVar9 = pcVar9 + 1;
      puVar5 = puVar5 + 1;
      *puVar5 = (uint)(*pcVar2 != '\0');
    } while ((int)pcVar9 < (int)(uint)*(byte *)(param_1 + 3));
    uVar1 = (uint)*(byte *)(param_1 + 4);
  }
  pcVar2 = pcVar9;
  if (uVar1 != 0) {
    pcVar3 = (char *)(param_1 + 0x3f);
    puVar5 = (uint *)(param_2 + (int)pcVar9 * 4);
    do {
      pcVar6 = pcVar3 + (-0x3e - param_1);
      pcVar2 = pcVar6 + (int)pcVar9;
      *puVar5 = (uint)(pcVar3[1] != '\0');
      pcVar3 = pcVar3 + 1;
      puVar5 = puVar5 + 1;
    } while ((int)pcVar6 < (int)(uint)*(byte *)(param_1 + 4));
  }
  pcVar9 = pcVar2;
  if (*(char *)(param_1 + 5) != '\0') {
    pcVar3 = (char *)(param_1 + 0x6f);
    puVar5 = (uint *)(param_2 + (int)pcVar2 * 4);
    do {
      pcVar6 = pcVar3 + (-0x6e - param_1);
      pcVar9 = pcVar6 + (int)pcVar2;
      *puVar5 = (uint)(pcVar3[1] != '\0');
      pcVar3 = pcVar3 + 1;
      puVar5 = puVar5 + 1;
    } while ((int)pcVar6 < (int)(uint)*(byte *)(param_1 + 5));
  }
  pcVar2 = pcVar9;
  if (*(char *)(param_1 + 6) != '\0') {
    iVar7 = 0;
    puVar4 = (undefined4 *)(param_2 + (int)pcVar9 * 4);
    do {
      *puVar4 = 3;
      pcVar2 = pcVar9 + iVar7 + 1;
      iVar7 = iVar7 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar7 < (int)(uint)*(byte *)(param_1 + 6));
  }
  switch(*(char *)(param_1 + 0x1ce)) {
  case '\x01':
  case '\x02':
    *param_4 = *(char *)(param_1 + 0x1ce);
    return pcVar2;
  case '\x03':
  case '\x04':
  case '\x05':
  case '\x06':
    FUN_00055fbc(acStack_1f4);
    uVar1 = FUN_00055e70(param_1,acStack_1f4);
    if ((uVar1 & 0xe) == 0) {
      cVar8 = *(char *)(param_1 + 0x1ce);
      goto LAB_00056d5a;
    }
    break;
  case '\a':
    FUN_00055fbc(acStack_1f4,0xb);
    uVar1 = FUN_00055e70(param_1,acStack_1f4);
    if ((uVar1 & 0xe) == 0) {
      cVar8 = '\v';
    }
    else {
      cVar8 = '\0';
    }
    *param_4 = cVar8;
    return pcVar2;
  case '\b':
    cVar8 = ' ';
    local_1f8 = 0x70c0e20;
    pcVar9 = (char *)((int)&local_1f8 + 1);
    while( true ) {
      FUN_00055fbc(acStack_1f4,cVar8);
      uVar1 = FUN_00055e70(param_1,acStack_1f4);
      if ((uVar1 & 0xe) == 0) {
        if (cVar8 == ' ') {
          cVar8 = '\f';
        }
        *param_4 = cVar8;
      }
      if (acStack_1f4 == pcVar9) break;
      cVar8 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    }
    return pcVar2;
  }
  cVar8 = '\0';
LAB_00056d5a:
  *param_4 = cVar8;
  return pcVar2;
}
