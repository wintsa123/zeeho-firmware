// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_000bc67e、LAB_000bc6b2，根据条件分支处理，包含循环遍历。
// 名称：FUN_000bc598
// 地址：0xbc598
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_000bc598(int *param_1,undefined2 *param_2,int param_3,uint param_4)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  byte *__src;
  undefined2 *puVar7;
  ushort *puVar8;
  int iVar9;
  undefined2 *__dest;
  undefined2 *puVar10;
  undefined2 *puVar11;
  ushort *puVar12;
  int iVar13;
  byte *pbVar14;
  uint uVar15;
  uint local_34;

  puVar7 = (undefined2 *)(param_4 * param_3 + (int)param_2);
  iVar1 = param_1[1];
  puVar12 = (ushort *)*param_1;
  if (iVar1 - (int)puVar12 < 2) {
    if (-1 < (int)param_4) {
      return 0;
    }
  }
  else {
    puVar8 = puVar12 + 1;
    *param_1 = (int)puVar8;
    local_34 = (uint)*puVar12;
    if ((int)local_34 <= (int)param_4) {
      if (local_34 == 0) {
        return 0;
      }
      iVar13 = 0;
      do {
        local_34 = local_34 - 1;
        if ((uint)(iVar1 - (int)puVar8) < 2) {
          return 0xbebbb1b7;
        }
        *param_1 = (int)(puVar8 + 1);
        uVar5 = (uint)*puVar8;
        if ((uVar5 & 0xffffc000) == 0xc000) {
          iVar9 = (int)(short)*puVar8;
          uVar3 = -(param_3 * iVar9);
          if ((uint)((int)puVar7 - (int)param_2) <= uVar3) {
            return 0xbebbb1b7;
          }
          uVar6 = (iVar13 + local_34) - iVar9;
          puVar12 = puVar8 + 1;
          while( true ) {
            if (param_4 < uVar6) {
              return 0xbebbb1b7;
            }
            iVar13 = iVar13 - iVar9;
            param_2 = (undefined2 *)((int)param_2 + uVar3);
            if (iVar1 - (int)puVar12 < 2) {
              if (puVar7 <= param_2) {
                return 0xbebbb1b7;
              }
              if ((int)puVar7 - (int)param_2 < param_3) {
                return 0xbebbb1b7;
              }
              puVar11 = (undefined2 *)((int)param_2 + param_3);
              goto LAB_000bc67e;
            }
            *param_1 = (int)(puVar12 + 1);
            iVar9 = (int)(short)*puVar12;
            uVar5 = (uint)*puVar12;
            uVar6 = (iVar13 + local_34) - iVar9;
            uVar3 = -(param_3 * iVar9);
            if ((uVar5 & 0xffffc000) != 0xc000) break;
            puVar12 = puVar12 + 1;
            if ((uint)((int)puVar7 - (int)param_2) <= uVar3) {
              return 0xbebbb1b7;
            }
          }
        }
        if (puVar7 <= param_2) {
          return 0xbebbb1b7;
        }
        if ((int)(uVar5 << 0x10) < 0) {
          puVar11 = (undefined2 *)((int)param_2 + param_3);
          *(char *)((int)puVar11 + -1) = (char)uVar5;
          puVar12 = (ushort *)*param_1;
          iVar1 = param_1[1];
          if (1 < iVar1 - (int)puVar12) {
            *param_1 = (int)(puVar12 + 1);
            uVar5 = (uint)*puVar12;
            goto LAB_000bc6b2;
          }
          if ((int)puVar7 - (int)param_2 < param_3) {
            return 0xbebbb1b7;
          }
        }
        else {
LAB_000bc6b2:
          if ((int)puVar7 - (int)param_2 < param_3) {
            return 0xbebbb1b7;
          }
          puVar11 = (undefined2 *)((int)param_2 + param_3);
          if (uVar5 != 0) {
            do {
              uVar5 = uVar5 - 1;
              pbVar14 = (byte *)*param_1;
              uVar3 = (int)puVar11 - (int)param_2;
              if (iVar1 - (int)pbVar14 < 1) {
                if (uVar3 == 0) {
                  return 0xbebbb1b7;
                }
LAB_000bc732:
                if ((int)uVar3 < 0) {
                  return 0xbebbb1b7;
                }
              }
              else {
                if (uVar3 <= *pbVar14) {
                  return 0xbebbb1b7;
                }
                *param_1 = (int)(pbVar14 + 1);
                __dest = (undefined2 *)((uint)*pbVar14 + (int)param_2);
                uVar3 = (int)puVar11 - (int)__dest;
                if (iVar1 - (int)(pbVar14 + 1) < 1) {
                  param_2 = __dest;
                  goto LAB_000bc732;
                }
                __src = pbVar14 + 2;
                *param_1 = (int)__src;
                iVar9 = (int)(char)pbVar14[1];
                if (iVar9 < 0) {
                  if ((int)uVar3 < iVar9 * -2) {
                    return 0xbebbb1b7;
                  }
                  param_2 = __dest + -iVar9;
                  if (iVar1 - (int)__src < 2) {
                    uVar4 = 0;
                  }
                  else {
                    *param_1 = (int)(pbVar14 + 4);
                    uVar4 = *(undefined2 *)(pbVar14 + 2);
                  }
                  do {
                    puVar10 = __dest + 1;
                    *__dest = uVar4;
                    __dest = puVar10;
                  } while (param_2 != puVar10);
                }
                else {
                  uVar6 = iVar9 * 2;
                  if ((int)uVar3 < iVar9 * 2) {
                    return 0xbebbb1b7;
                  }
                  uVar15 = iVar1 - (int)__src;
                  uVar3 = uVar6;
                  if (uVar15 <= uVar6) {
                    uVar3 = uVar15;
                  }
                  pvVar2 = memcpy(__dest,__src,uVar3);
                  *param_1 = *param_1 + uVar3;
                  if (uVar15 < uVar6) {
                    return 0xbebbb1b7;
                  }
                  param_2 = (undefined2 *)(uVar6 + (int)pvVar2);
                }
              }
              if (uVar5 == 0) break;
              iVar1 = param_1[1];
            } while( true );
          }
        }
LAB_000bc67e:
        if (local_34 == 0) {
          return 0;
        }
        puVar8 = (ushort *)*param_1;
        iVar1 = param_1[1];
        iVar13 = iVar13 + 1;
        param_2 = puVar11;
      } while( true );
    }
  }
  return 0xbebbb1b7;
}
