// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，操作全局量 LAB_003746c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00374598
// 地址：0x374598
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00374598(byte *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *__s;
  byte *pbVar9;
  int aiStack_b0 [34];
  int iStack_28;

  __s = aiStack_b0 + 2;
  memset(__s,0,0x80);
  aiStack_b0[1] = 0x194;
  pbVar4 = param_1;
  if (*param_1 == 0 && param_3 != 0) {
    uVar8 = 0;
    do {
      pbVar4 = pbVar4 + 1;
      uVar8 = uVar8 + 1;
    } while (*pbVar4 == 0 && uVar8 < param_3);
  }
  else {
    uVar8 = 0;
  }
  if (param_3 == uVar8) {
    return 0;
  }
  uVar6 = 0;
  *(undefined4 *)(param_2 + uVar8 * 4) = 0;
  uVar1 = (uint)*pbVar4;
  if (uVar1 < 0x21) {
    piVar5 = __s;
    if (uVar1 != 0) {
      do {
        uVar2 = uVar6 & 0xff;
        uVar6 = uVar6 + 1;
        *piVar5 = 1 << uVar2;
        piVar5 = piVar5 + 1;
      } while (uVar6 != uVar1);
    }
    uVar8 = uVar8 + 1;
    pbVar9 = param_1 + uVar8;
    uVar6 = (uint)param_1[uVar8];
    pbVar4 = pbVar9;
    uVar1 = uVar8;
    if (uVar6 == 0 && uVar8 < param_3) {
      do {
        uVar1 = uVar1 + 1;
        pbVar4 = pbVar4 + 1;
      } while (*pbVar4 == 0 && uVar1 < param_3);
      if (param_3 == uVar1) {
        return 0;
      }
    }
    else {
      if (param_3 == uVar8) {
        return 0;
      }
      if (param_3 < uVar8) {
LAB_003746c0:
        do {
          piVar5 = __s + 1;
          if (*__s != 0) {
            return 0xbebbb1b7;
          }
          __s = piVar5;
        } while (piVar5 != &iStack_28);
        return 0;
      }
    }
    while (uVar6 < 0x21) {
      if (uVar6 != 0) {
        piVar5 = aiStack_b0 + uVar6 + 2;
        uVar1 = uVar6;
        while( true ) {
          piVar5 = piVar5 + -1;
          iVar7 = *piVar5;
          if (iVar7 != 0) break;
          uVar1 = uVar1 - 1;
          if (uVar1 == 0) {
            return 0xbebbb1b7;
          }
        }
        uVar2 = uVar1 + 1;
        aiStack_b0[uVar1 + 1] = 0;
        if (uVar2 <= uVar6) {
          piVar5 = aiStack_b0 + uVar2;
          do {
            uVar3 = uVar2;
            piVar5 = piVar5 + 1;
            *piVar5 = (1 << (uVar1 & 0xff)) + iVar7;
            uVar2 = uVar3 + 1;
            uVar1 = uVar3;
          } while (uVar6 != uVar3);
        }
        *(int *)(param_2 + uVar8 * 4) = iVar7;
      }
      if (param_3 <= uVar8 + 1) goto LAB_003746c0;
      uVar8 = uVar8 + 1;
      pbVar9 = pbVar9 + 1;
      uVar6 = (uint)*pbVar9;
    }
  }
  return 0xbebbb1b7;
}
