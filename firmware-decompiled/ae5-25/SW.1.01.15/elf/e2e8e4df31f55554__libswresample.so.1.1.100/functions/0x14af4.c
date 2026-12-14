// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00014b38，根据条件分支处理。
// 名称：FUN_00014af4
// 地址：0x14af4
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00014af4(uint *param_1,uint *param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  code *pcVar10;
  int iVar11;
  uint uVar12;

  uVar1 = param_2[0x24];
  if (uVar1 == 0) {
    uVar4 = param_2[0x21];
    uVar2 = uVar4;
  }
  else {
    uVar4 = 1;
    uVar2 = param_2[0x21];
  }
  uVar3 = *param_1;
  iVar11 = param_2[0x22] * uVar4;
  if (uVar3 != uVar2) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","ctx->channels == out->ch_count",
           "libswresample/audioconvert.c",0xb0);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar12 = param_1[1];
  uVar4 = 0;
  if (uVar12 == 0) {
LAB_00014b38:
    uVar9 = param_1[2];
  }
  else {
    if (param_3[0x24] == 0) {
      uVar4 = *param_3 & uVar12;
      goto LAB_00014b38;
    }
    if ((int)param_3[0x21] < 1) {
      uVar4 = 0;
      goto LAB_00014b38;
    }
    uVar4 = 0;
    puVar7 = param_3;
    do {
      puVar5 = puVar7 + 1;
      uVar4 = uVar4 | *puVar7;
      puVar7 = puVar5;
    } while (param_3 + param_3[0x21] != puVar5);
    uVar9 = param_1[2];
    uVar4 = uVar12 & uVar4;
  }
  if (uVar9 != 0) {
    if (uVar1 == 0) {
      uVar4 = uVar4 | *param_2 & uVar9;
    }
    else if (0 < (int)uVar2) {
      uVar12 = 0;
      puVar7 = param_2;
      do {
        puVar5 = puVar7 + 1;
        uVar12 = uVar12 | *puVar7;
        puVar7 = puVar5;
      } while (param_2 + uVar2 != puVar5);
      uVar4 = uVar4 | uVar9 & uVar12;
    }
  }
  pcVar10 = (code *)param_1[4];
  if ((pcVar10 == (code *)0x0) || (param_1[5] != 0 || uVar4 != 0)) {
    uVar4 = 0;
    goto LAB_00014b58;
  }
  uVar4 = param_4 & 0xfffffff0;
  if (0 < (int)uVar4) {
    if (uVar1 == param_3[0x24]) {
      if (uVar1 == 0) {
        uVar2 = 1;
      }
      else if ((int)uVar2 < 1) goto LAB_00014c70;
      iVar8 = 0;
      puVar7 = param_3;
      while( true ) {
        if (uVar1 == 0) {
          (*pcVar10)(param_2 + iVar8,puVar7,param_2[0x21] * uVar4);
        }
        else {
          (*pcVar10)(param_2 + iVar8,puVar7,uVar4);
        }
        if ((int)uVar2 <= iVar8 + 1) break;
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 1;
        pcVar10 = (code *)param_1[4];
        uVar1 = param_2[0x24];
      }
    }
    else {
      (*pcVar10)(param_2,param_3,uVar4);
    }
  }
LAB_00014c70:
  if (param_4 == uVar4) {
    return 0;
  }
  uVar3 = *param_1;
  uVar2 = uVar3;
LAB_00014b58:
  if ((int)uVar2 < 1) {
    return 0;
  }
  uVar1 = param_1[5];
  param_2 = param_2 + -1;
  iVar8 = 0;
LAB_00014b72:
  iVar6 = iVar8;
  if (uVar1 == 0) goto LAB_00014baa;
  do {
    iVar6 = *(int *)(uVar1 + iVar8 * 4);
    if (-1 < iVar6) goto LAB_00014bac;
    param_2 = param_2 + 1;
    uVar2 = *param_2;
    iVar6 = 0;
    puVar7 = param_1 + 6;
    while( true ) {
      if (uVar2 == 0) {
        iVar8 = iVar8 + 1;
        if ((int)uVar3 <= iVar8) {
          return 0;
        }
        goto LAB_00014b72;
      }
      iVar8 = iVar8 + 1;
      (*(code *)param_1[3])
                (uVar2 + uVar4 * iVar11,(uint *)(iVar6 * uVar4 + (int)puVar7),iVar6,iVar11,
                 uVar2 + param_4 * iVar11);
      uVar3 = *param_1;
      if ((int)uVar3 <= iVar8) {
        return 0;
      }
      uVar1 = param_1[5];
      iVar6 = iVar8;
      if (uVar1 != 0) break;
LAB_00014baa:
      iVar8 = iVar6;
LAB_00014bac:
      uVar2 = 1;
      if (param_3[0x24] == 0) {
        uVar2 = param_3[0x21];
      }
      puVar7 = (uint *)param_3[iVar6];
      iVar6 = param_3[0x22] * uVar2;
      param_2 = param_2 + 1;
      uVar2 = *param_2;
    }
  } while( true );
}
