// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_error，使用字符串 "ASCII conversion buffer too small"，并访问全局量 LAB_420563a8，根据条件分支处理。
// 名称：FUN_42056320
// 地址：0x42056320
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42056320(undefined4 param_1,undefined1 *param_2,uint param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  undefined1 *puVar9;
  undefined1 auStack_2d [13];

  if (param_3 < 0xd) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"ASCII conversion buffer too small");
  }
  if ((int)param_4 < 0) {
    param_4 = -param_4;
    puVar4 = param_2 + 1;
    *param_2 = 0x2d;
  }
  else {
    puVar4 = param_2;
    if (param_4 == 0) {
      *param_2 = 0x30;
      param_2[1] = 0;
      return;
    }
  }
  puVar6 = auStack_2d;
  puVar7 = (undefined1 *)0x10;
  do {
    puVar9 = puVar6 + (0xe - (int)(auStack_2d + 0xd));
    uVar2 = param_4 % 10 + 0x30;
    if (param_4 % 10 != 0 && puVar7 == (undefined1 *)0x10) {
      puVar7 = puVar9;
    }
    puVar6 = puVar6 + 1;
    *puVar6 = (char)uVar2;
    bVar1 = 9 < param_4;
    param_4 = param_4 / 10;
  } while (bVar1);
  if (puVar9 < (undefined1 *)0x6) {
    puVar6 = puVar4;
    if (puVar7 < (undefined1 *)0x6) {
      puVar6 = puVar4 + 1;
      *puVar4 = 0x2e;
      if (puVar9 != (undefined1 *)0x5) {
        puVar5 = puVar6;
        do {
          puVar3 = puVar5 + 1;
          *puVar5 = 0x30;
          puVar5 = puVar3;
        } while (puVar3 != puVar4 + (6 - (int)puVar9));
        puVar6 = puVar6 + (5 - (int)puVar9);
        if (puVar9 < puVar7) goto LAB_420563a8;
      }
LAB_420563fc:
      puVar4 = puVar6 + -1;
      puVar5 = auStack_2d + 1 + (int)(puVar9 + -1);
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = *puVar5;
        puVar5 = puVar5 + -1;
      } while (puVar4 != puVar6 + ((int)puVar9 - (int)puVar7));
      puVar6[(int)(puVar9 + (1 - (int)puVar7))] = 0;
      return;
    }
  }
  else {
    puVar6 = puVar9 + -5 + (int)puVar4;
    puVar5 = puVar4;
    pbVar8 = puVar9 + -2 + (int)(auStack_2d + 1);
    while( true ) {
      *puVar5 = (char)uVar2;
      if (puVar5 + 1 == puVar6) break;
      uVar2 = (uint)*pbVar8;
      puVar5 = puVar5 + 1;
      pbVar8 = pbVar8 + -1;
    }
    if (puVar7 < (undefined1 *)0x6) {
      puVar5 = puVar9 + -4;
      puVar9 = (undefined1 *)0x5;
      *puVar6 = 0x2e;
      puVar6 = puVar4 + (int)puVar5;
      goto LAB_420563fc;
    }
  }
LAB_420563a8:
  *puVar6 = 0;
  return;
}
