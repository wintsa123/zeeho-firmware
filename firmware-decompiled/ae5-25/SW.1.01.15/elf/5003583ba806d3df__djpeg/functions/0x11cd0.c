// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 fprintf、fputc、fwrite、__ctype_b_loc、putc，使用字符串 "Comment, length %ld: "，并访问全局量 LAB_00011e4e，根据条件分支处理。
// 名称：FUN_00011cd0
// 地址：0x11cd0
// 组件：djpeg
// 反编译器：Ghidra 12.2

undefined4 FUN_00011cd0(int *param_1)

{
  undefined1 uVar1;
  ushort **ppuVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint param2;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;

  puVar7 = (undefined4 *)param_1[6];
  iVar5 = puVar7[1];
  iVar10 = *(int *)(*param_1 + 0x68);
  puVar8 = puVar7;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar7[3])();
    if (iVar5 == 0) {
      puVar8 = (undefined4 *)*param_1;
      puVar8[5] = 0x18;
      (*(code *)*puVar8)(param_1);
    }
    puVar8 = (undefined4 *)param_1[6];
    iVar5 = puVar7[1];
  }
  puVar3 = (undefined1 *)*puVar7;
  puVar7[1] = iVar5 + -1;
  *puVar7 = puVar3 + 1;
  iVar5 = puVar8[1];
  uVar1 = *puVar3;
  if (iVar5 == 0) {
    iVar5 = (*(code *)puVar8[3])(param_1);
    if (iVar5 == 0) {
      puVar7 = (undefined4 *)*param_1;
      puVar7[5] = 0x18;
      (*(code *)*puVar7)(param_1);
    }
    iVar5 = puVar8[1];
  }
  puVar3 = (undefined1 *)*puVar8;
  puVar8[1] = iVar5 + -1;
  *puVar8 = puVar3 + 1;
  uVar9 = (uint)CONCAT11(uVar1,*puVar3);
  if (iVar10 < 1) {
    if ((int)(uVar9 - 3) < 0) {
      return 1;
    }
  }
  else {
    if (param_1[0x68] == 0xfe) {
      fprintf(stderr,"Comment, length %ld:\n",uVar9 - 2);
    }
    else {
      fprintf(stderr,"APP%d, length %ld:\n",param_1[0x68] + -0xe0,uVar9 - 2);
    }
    if ((int)(uVar9 - 3) < 0) goto LAB_00011e4e;
  }
  iVar5 = uVar9 - 3;
  uVar9 = 0;
  do {
    while( true ) {
      puVar8 = (undefined4 *)param_1[6];
      iVar6 = puVar8[1];
      if (iVar6 == 0) {
        iVar6 = (*(code *)puVar8[3])(param_1);
        if (iVar6 == 0) {
          puVar7 = (undefined4 *)*param_1;
          puVar7[5] = 0x18;
          (*(code *)*puVar7)(param_1);
        }
        iVar6 = puVar8[1];
      }
      pbVar4 = (byte *)*puVar8;
      puVar8[1] = iVar6 + -1;
      *puVar8 = pbVar4 + 1;
      param2 = uVar9;
      if (0 < iVar10) break;
LAB_00011d88:
      bVar11 = iVar5 == 0;
      iVar5 = iVar5 + -1;
      uVar9 = param2;
      if (bVar11) goto LAB_00011dde;
    }
    param2 = (uint)*pbVar4;
    if (param2 == 0xd) {
      fputc(10,stderr);
      goto LAB_00011d88;
    }
    if (param2 != 10) {
      if (param2 == 0x5c) {
        fwrite(&DAT_00014f84,1,2,stderr);
      }
      else {
        ppuVar2 = __ctype_b_loc();
        if ((int)((uint)(*ppuVar2)[param2] << 0x11) < 0) {
          putc(param2,stderr);
        }
        else {
          fprintf(stderr,"\\%03o",param2);
        }
      }
      goto LAB_00011d88;
    }
    if (uVar9 == 0xd) goto LAB_00011d88;
    fputc(10,stderr);
    bVar11 = iVar5 != 0;
    iVar5 = iVar5 + -1;
    uVar9 = param2;
  } while (bVar11);
LAB_00011dde:
  if (iVar10 < 1) {
    return 1;
  }
LAB_00011e4e:
  fputc(10,stderr);
  return 1;
}
