// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、memset，操作全局量 LAB_00011fca、LAB_00011fc8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011cf8
// 地址：0x11cf8
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

void FUN_00011cf8(int param_1,int *param_2,uint *param_3,uint *param_4,void *param_5,uint *param_6,
                 uint *param_7,uint param_8,uint param_9,int param_10)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int iVar12;

code_r0x00011cf8:
  if ((int)param_9 < 1) {
    iVar12 = 0;
  }
  else {
    iVar12 = 0;
    uVar11 = 0;
    do {
      uVar6 = uVar11 & 0xff;
      uVar11 = uVar11 + 1;
      if ((*param_6 >> uVar6 & 1) != 0) {
        iVar12 = iVar12 + 1;
      }
    } while (param_9 != uVar11);
  }
  if (param_10 != iVar12) {
    do {
      uVar11 = 0;
      bVar2 = false;
LAB_00011fca:
      if ((int)uVar11 < (int)param_9) {
        do {
          iVar12 = param_8 * uVar11;
          uVar6 = *param_6;
          puVar4 = (uint *)((int)param_5 + uVar11 * 4);
          do {
            if (((uVar6 >> (uVar11 & 0xff) & 1) != 0) || ((int)param_8 < 1)) {
LAB_00011fc8:
              uVar11 = uVar11 + 1;
              goto LAB_00011fca;
            }
            uVar6 = 0;
            piVar8 = param_2 + iVar12;
            while ((*piVar8 != 0 || ((*param_7 >> (uVar6 & 0xff) & 1) != 0))) {
              uVar6 = uVar6 + 1;
              piVar8 = piVar8 + 1;
              if (uVar6 == param_8) goto LAB_00011fc8;
            }
            uVar6 = 1 << (uVar6 & 0xff);
            *puVar4 = *puVar4 | uVar6;
            if ((int)param_9 < 1) {
              if (param_9 == 0) {
LAB_0001218c:
                memcpy(param_4,param_3,0x80);
                uVar6 = uVar6 | param_4[uVar11];
                param_4[uVar11] = uVar6;
                uVar7 = 0;
                if ((param_3[uVar11] & 1) == 0) goto LAB_000121b4;
                uVar7 = 0;
                goto LAB_0001223e;
              }
              *param_7 = *param_7 | uVar6;
              *param_6 = *param_6 & 0xfffffffe;
              break;
            }
            puVar5 = param_3 + -1;
            uVar7 = 0;
            while (puVar5 = puVar5 + 1, (uVar6 & *puVar5) == 0) {
              uVar7 = uVar7 + 1;
              if (param_9 == uVar7) goto LAB_0001218c;
            }
            uVar11 = uVar11 + 1;
            *param_7 = *param_7 | uVar6;
            iVar12 = iVar12 + param_8;
            bVar2 = true;
            uVar6 = *param_6 & ~(1 << (uVar7 & 0xff));
            *param_6 = uVar6;
            puVar4 = puVar4 + 1;
          } while ((int)uVar11 < (int)param_9);
LAB_0001207a:
          bVar2 = false;
          uVar11 = 0;
        } while (0 < (int)param_9);
      }
      else if (bVar2) goto LAB_0001207a;
      if ((int)param_8 < 1) {
        return;
      }
      uVar7 = *param_7;
      bVar2 = false;
      uVar11 = 0;
      iVar12 = 0;
      uVar6 = uVar7;
      while( true ) {
        if (((uVar6 & 1) == 0) && (0 < (int)param_9)) {
          piVar8 = param_2 + uVar11;
          uVar6 = 0;
          do {
            uVar1 = uVar6 & 0xff;
            bVar3 = (bool)(bVar2 ^ 1);
            uVar6 = uVar6 + 1;
            if ((*param_6 >> uVar1 & 1) == 0) {
              bVar2 = true;
              if (*piVar8 < iVar12) {
                bVar3 = true;
              }
              if (bVar3) {
                iVar12 = *piVar8;
              }
            }
            piVar8 = piVar8 + param_8;
          } while (param_9 != uVar6);
        }
        if (param_8 == uVar11 + 1) break;
        uVar11 = uVar11 + 1;
        uVar6 = uVar7 >> (uVar11 & 0xff);
      }
      if (!bVar2) {
        return;
      }
      uVar6 = 0;
      while( true ) {
        if (((int)((uVar7 >> (uVar6 & 0xff)) << 0x1f) < 0) && (0 < (int)param_9)) {
          piVar8 = param_2 + uVar6;
          uVar7 = 0;
          do {
            uVar7 = uVar7 + 1;
            *piVar8 = *piVar8 + iVar12;
            piVar8 = piVar8 + param_8;
          } while (param_9 != uVar7);
        }
        if (uVar11 == uVar6) break;
        uVar6 = uVar6 + 1;
        uVar7 = *param_7;
      }
      if (0 < (int)param_9) {
        uVar11 = 0;
        piVar8 = param_2;
        do {
          piVar8 = piVar8 + param_8;
          if (-1 < (int)((*param_6 >> (uVar11 & 0xff)) << 0x1f)) {
            piVar9 = piVar8 + -param_8;
            do {
              piVar10 = piVar9 + 1;
              *piVar9 = *piVar9 - iVar12;
              piVar9 = piVar10;
            } while (piVar8 != piVar10);
          }
          uVar11 = uVar11 + 1;
        } while (param_9 != uVar11);
      }
    } while( true );
  }
  if (0 < (int)param_8) {
    uVar11 = 0;
    do {
      if (0 < (int)param_9) {
        puVar4 = param_3 + -1;
        uVar6 = 0;
        do {
          puVar4 = puVar4 + 1;
          if ((1 << (uVar11 & 0xff) & *puVar4) != 0) {
            *(uint *)(param_1 + uVar11 * 4) = uVar6;
            break;
          }
          uVar6 = uVar6 + 1;
        } while (param_9 != uVar6);
      }
      uVar11 = uVar11 + 1;
    } while (param_8 != uVar11);
  }
  return;
  while (-1 < (int)((param_3[uVar11] >> (uVar7 & 0xff)) << 0x1f)) {
LAB_000121b4:
    uVar7 = uVar7 + 1;
    if (uVar7 == param_8) goto LAB_000121be;
  }
  if ((int)uVar7 < (int)param_8) {
LAB_0001223e:
LAB_00012250:
    uVar7 = 1 << (uVar7 & 0xff);
    param_4[uVar11] = uVar6 & ~uVar7;
    if ((int)param_9 < 1) goto LAB_000122b4;
LAB_00012260:
    puVar4 = (uint *)((int)param_5 + -4);
    uVar11 = 0;
    do {
      puVar4 = puVar4 + 1;
      if ((uVar7 & *puVar4) != 0) {
        puVar4 = param_4 + uVar11;
        puVar5 = param_3 + uVar11;
        goto LAB_00012280;
      }
      uVar11 = uVar11 + 1;
    } while (param_9 != uVar11);
    puVar4 = param_4 + param_9;
    puVar5 = param_3 + param_9;
LAB_00012280:
    do {
      uVar6 = *puVar4 | uVar7;
      *puVar4 = uVar6;
      uVar7 = 0;
      if ((*puVar5 & 1) != 0) {
        uVar7 = 0;
        goto LAB_00012250;
      }
      do {
        uVar7 = uVar7 + 1;
        if (uVar7 == param_8) goto LAB_000121be;
      } while (-1 < (int)((*puVar5 >> (uVar7 & 0xff)) << 0x1f));
      if ((int)param_8 <= (int)uVar7) break;
      uVar7 = 1 << (uVar7 & 0xff);
      param_4[uVar11] = uVar6 & ~uVar7;
      if (0 < (int)param_9) goto LAB_00012260;
LAB_000122b4:
      uVar11 = 0;
      puVar4 = param_4;
      puVar5 = param_3;
    } while( true );
  }
LAB_000121be:
  memcpy(param_3,param_4,0x80);
  memset(param_5,0,0x80);
  uVar11 = 0;
  *param_7 = 0;
  if (0 < (int)param_9) {
    puVar4 = param_3;
    do {
      puVar5 = puVar4 + 1;
      uVar6 = 0;
      uVar7 = *puVar4;
      do {
        if ((uVar7 & 1) != 0) {
          *param_6 = *param_6 | 1 << (uVar11 & 0xff);
          break;
        }
        uVar6 = uVar6 + 1;
        uVar7 = *puVar4 >> (uVar6 & 0xff);
      } while (param_8 != uVar6);
      uVar11 = uVar11 + 1;
      puVar4 = puVar5;
    } while (param_3 + param_9 != puVar5);
  }
  goto code_r0x00011cf8;
}
