// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001a4fc、strlen、strcmp、__ctype_b_loc、__ctype_tolower_loc，操作全局量 LAB_0001cb20、LAB_0001cbbc，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001cb14
// 地址：0x1cb14
// 组件：unzip
// 反编译器：Ghidra 12.2

uint FUN_0001cb14(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  ushort **ppuVar3;
  __int32_t **pp_Var4;
  size_t sVar5;
  size_t sVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  ushort *puVar13;
  byte bVar14;
  uint uVar15;
  bool bVar16;

LAB_0001cb20:
  bVar7 = *param_1;
  iVar2 = FUN_0001a4fc(param_1);
  param_1 = param_1 + iVar2;
  do {
    uVar11 = (uint)bVar7;
    if (uVar11 == 0) {
      return (uint)(*param_2 == 0);
    }
    if (uVar11 == 0x3f) {
      if (*param_2 == 0) {
        return 0;
      }
    }
    else {
      if (uVar11 == 0x2a) {
        bVar7 = *param_1;
        if (bVar7 == 0) {
          return 1;
        }
        pbVar12 = param_1;
        do {
          if (bVar7 == 0x5c) {
            if (pbVar12[1] != 0) {
              pbVar12 = pbVar12 + 1;
            }
          }
          else if ((bVar7 == 0x2a || bVar7 == 0x3f) || (bVar7 == 0x5b)) {
            while( true ) {
              if (*param_2 == 0) {
                return 2;
              }
              uVar11 = FUN_0001cb14(param_1,param_2,param_3);
              if (uVar11 != 0) break;
              iVar2 = FUN_0001a4fc(param_2);
              param_2 = param_2 + iVar2;
            }
            return uVar11;
          }
          iVar2 = FUN_0001a4fc(pbVar12);
          pbVar12 = pbVar12 + iVar2;
          bVar7 = *pbVar12;
        } while (bVar7 != 0);
        sVar5 = strlen((char *)param_2);
        sVar6 = strlen((char *)param_1);
        if ((int)(sVar5 - sVar6) < 0) {
          return 0;
        }
        pbVar12 = param_2 + (sVar5 - sVar6);
        for (; param_2 < pbVar12; param_2 = param_2 + iVar2) {
          iVar2 = FUN_0001a4fc(param_2);
        }
        if (pbVar12 != param_2) {
          return 0;
        }
        if (param_3 == 0) {
          iVar2 = strcmp((char *)param_1,(char *)pbVar12);
          return (uint)(iVar2 == 0);
        }
        ppuVar3 = __ctype_b_loc();
        param_1 = param_1 + -1;
        pbVar12 = pbVar12 + -1;
        puVar13 = *ppuVar3;
        while( true ) {
          param_1 = param_1 + 1;
          bVar7 = *param_1;
          bVar14 = bVar7;
          if ((int)((uint)puVar13[(short)(ushort)bVar7] << 0x17) < 0) {
            pp_Var4 = __ctype_tolower_loc();
            bVar14 = *(byte *)(*pp_Var4 + (short)(ushort)bVar7);
          }
          pbVar12 = pbVar12 + 1;
          bVar1 = *pbVar12;
          bVar8 = bVar1;
          if ((int)((uint)puVar13[(short)(ushort)bVar1] << 0x17) < 0) {
            pp_Var4 = __ctype_tolower_loc();
            bVar8 = *(byte *)(*pp_Var4 + (short)(ushort)bVar1);
          }
          if (bVar14 != bVar8) break;
          if (bVar1 == 0 || bVar7 == 0) {
            return 1;
          }
        }
        return 0;
      }
      if (uVar11 == 0x5b) goto LAB_0001cbbc;
      pbVar12 = param_1;
      if (uVar11 == 0x5c) {
        pbVar12 = param_1 + 1;
        uVar11 = (uint)*param_1;
        if (uVar11 == 0) {
          return 0;
        }
      }
      if (param_3 == 0) {
        uVar9 = (uint)*param_2;
      }
      else {
        ppuVar3 = __ctype_b_loc();
        puVar13 = *ppuVar3;
        if ((int)((uint)puVar13[uVar11] << 0x17) < 0) {
          pp_Var4 = __ctype_tolower_loc();
          uVar11 = (uint)*(byte *)(*pp_Var4 + uVar11);
        }
        bVar7 = *param_2;
        uVar9 = (uint)bVar7;
        if ((int)((uint)puVar13[(short)(ushort)bVar7] << 0x17) < 0) {
          pp_Var4 = __ctype_tolower_loc();
          uVar9 = (uint)*(byte *)(*pp_Var4 + (short)(ushort)bVar7);
        }
      }
      param_1 = pbVar12;
      if (uVar9 != uVar11) {
        return 0;
      }
    }
    iVar2 = FUN_0001a4fc(param_2);
    bVar7 = *param_1;
    param_2 = param_2 + iVar2;
    iVar2 = FUN_0001a4fc(param_1);
    param_1 = param_1 + iVar2;
  } while( true );
LAB_0001cc0e:
  bVar16 = *param_1 == 0x2d;
  for (; param_1 < pbVar12; param_1 = param_1 + iVar2) {
    if (bVar16) {
LAB_0001cc3a:
      if (param_3 == 0) {
        bVar14 = param_1[1];
        bVar7 = *param_2;
      }
      else {
        ppuVar3 = __ctype_b_loc();
        bVar7 = *param_2;
        if ((int)((uint)(*ppuVar3)[(short)(ushort)bVar7] << 0x17) < 0) {
          pp_Var4 = __ctype_tolower_loc();
          bVar7 = *(byte *)(*pp_Var4 + (short)(ushort)bVar7);
        }
        bVar14 = param_1[1];
      }
      if (bVar14 != 0x2d) {
        if (uVar9 == 0) {
          uVar9 = (uint)*param_1;
          uVar15 = uVar9;
        }
        else {
          uVar15 = (uint)*param_1;
          if (uVar15 < uVar9) goto LAB_0001cc64;
        }
        if (param_3 == 0) {
          do {
            bVar16 = bVar7 == uVar9;
            uVar9 = uVar9 + 1;
            if (bVar16) goto LAB_0001ccd0;
          } while (uVar9 <= uVar15);
        }
        else {
          ppuVar3 = __ctype_b_loc();
          puVar13 = *ppuVar3;
          do {
            uVar10 = uVar9;
            if ((int)((uint)puVar13[uVar9] << 0x17) < 0) {
              pp_Var4 = __ctype_tolower_loc();
              uVar10 = (uint)*(byte *)(*pp_Var4 + uVar9);
            }
            uVar9 = uVar9 + 1;
            if (bVar7 == uVar10) goto LAB_0001ccd0;
          } while (uVar9 <= uVar15);
        }
      }
LAB_0001cc64:
      uVar9 = 0;
      bVar16 = false;
    }
    else if (*param_1 == 0x5c) {
      bVar16 = true;
    }
    else {
      if (*param_1 != 0x2d) goto LAB_0001cc3a;
      uVar9 = (uint)param_1[-1];
      bVar16 = false;
    }
    iVar2 = FUN_0001a4fc(param_1);
  }
  if (uVar11 == 0) {
    return 0;
  }
  iVar2 = FUN_0001a4fc(pbVar12);
  param_1 = pbVar12 + iVar2;
  iVar2 = FUN_0001a4fc(param_2);
  param_2 = param_2 + iVar2;
  goto LAB_0001cb20;
LAB_0001ccd0:
  if (uVar11 != 0) {
    return 0;
  }
  param_1 = pbVar12 + 1;
  param_2 = param_2 + 1;
  goto LAB_0001cb20;
LAB_0001cbbc:
  if (*param_2 != 0) {
    uVar11 = (uint)(*param_1 == 0x5e || *param_1 == 0x21);
    bVar7 = param_1[uVar11];
    param_1 = param_1 + uVar11;
    if (bVar7 != 0) {
      uVar9 = 0;
      pbVar12 = param_1;
      do {
        if (bVar7 == 0x5c) {
          uVar9 = 1;
        }
        else if (bVar7 == 0x5d) goto LAB_0001cc0e;
        while( true ) {
          iVar2 = FUN_0001a4fc(pbVar12);
          pbVar12 = pbVar12 + iVar2;
          bVar7 = *pbVar12;
          if (bVar7 == 0) {
            return 0;
          }
          if (uVar9 == 0) break;
          uVar9 = 0;
        }
      } while( true );
    }
  }
  return 0;
}
