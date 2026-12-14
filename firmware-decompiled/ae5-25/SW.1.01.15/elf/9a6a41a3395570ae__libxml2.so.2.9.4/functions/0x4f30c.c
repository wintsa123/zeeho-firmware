// 功能：实现 xmlHashAddEntry3：设置、写入或发送数据；调用 FUN_0004eff8、xmlStrEqual、xmlDictOwns、xmlDictLookup、xmlStrdup，操作全局量 LAB_0004f582、LAB_0004f5c2，根据条件分支处理，包含循环遍历。
// 名称：xmlHashAddEntry3
// 地址：0x4f30c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 xmlHashAddEntry3(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  void *__s;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int iVar16;

  if (param_2 == 0 || param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if (param_1[3] == 0) {
    iVar2 = FUN_0004eff8(param_1[1],param_1[4],param_2,param_3,param_4);
    piVar11 = (int *)(iVar2 * 0x18 + *param_1);
    if (piVar11[5] != 0) {
LAB_0004f582:
      uVar8 = 0;
      if (*piVar11 != 0) {
        uVar8 = 0;
        do {
          while ((iVar2 = xmlStrEqual(piVar11[1],param_2), iVar2 != 0 &&
                 (iVar2 = xmlStrEqual(piVar11[2],param_3), iVar2 != 0))) {
            iVar2 = xmlStrEqual(piVar11[3],param_4);
            if (iVar2 != 0) {
              return 0xffffffff;
            }
            piVar11 = (int *)*piVar11;
            uVar8 = uVar8 + 1;
            if (*piVar11 == 0) goto LAB_0004f5c2;
          }
          piVar11 = (int *)*piVar11;
          uVar8 = uVar8 + 1;
        } while (*piVar11 != 0);
      }
LAB_0004f5c2:
      iVar2 = xmlStrEqual(piVar11[1],param_2);
      if (((iVar2 != 0) && (iVar2 = xmlStrEqual(piVar11[2],param_3), iVar2 != 0)) &&
         (iVar2 = xmlStrEqual(piVar11[3],param_4), iVar2 != 0)) {
        return 0xffffffff;
      }
      goto LAB_0004f412;
    }
    uVar8 = 0;
    piVar7 = (int *)0x0;
  }
  else {
    iVar2 = xmlDictOwns(param_1[3]);
    if ((iVar2 == 0) && (param_2 = xmlDictLookup(param_1[3],param_2,0xffffffff), param_2 == 0)) {
      return 0xffffffff;
    }
    if (((param_3 != 0) && (iVar2 = xmlDictOwns(param_1[3],param_3), iVar2 == 0)) &&
       (param_3 = xmlDictLookup(param_1[3],param_3,0xffffffff), param_3 == 0)) {
      return 0xffffffff;
    }
    if (((param_4 != 0) && (iVar2 = xmlDictOwns(param_1[3],param_4), iVar2 == 0)) &&
       (param_4 = xmlDictLookup(param_1[3],param_4,0xffffffff), param_4 == 0)) {
      return 0xffffffff;
    }
    iVar2 = FUN_0004eff8(param_1[1],param_1[4],param_2,param_3,param_4);
    piVar11 = (int *)(*param_1 + iVar2 * 0x18);
    uVar8 = 0;
    piVar7 = (int *)0x0;
    if (piVar11[5] != 0) {
      if (param_1[3] == 0) goto LAB_0004f582;
      piVar7 = *(int **)(*param_1 + iVar2 * 0x18);
      if (piVar7 == (int *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = 0;
        piVar3 = piVar11;
        while( true ) {
          piVar11 = piVar7;
          uVar8 = uVar8 + 1;
          if (((piVar3[1] == param_2) && (piVar3[2] == param_3)) && (piVar3[3] == param_4)) {
            return 0xffffffff;
          }
          if ((int *)*piVar11 == (int *)0x0) break;
          piVar7 = (int *)*piVar11;
          piVar3 = piVar11;
        }
      }
      if (((piVar11[1] == param_2) && (piVar11[2] == param_3)) && (piVar11[3] == param_4)) {
        return 0xffffffff;
      }
LAB_0004f412:
      piVar3 = (int *)(*xmlMalloc)(0x18);
      piVar7 = piVar11;
      piVar11 = piVar3;
      if (piVar3 == (int *)0x0) {
        return 0xffffffff;
      }
    }
    if (param_1[3] != 0) {
      piVar11[1] = param_2;
      piVar11[2] = param_3;
      piVar11[3] = param_4;
      goto LAB_0004f396;
    }
  }
  iVar2 = xmlStrdup(param_2);
  piVar11[1] = iVar2;
  iVar2 = xmlStrdup(param_3);
  piVar11[2] = iVar2;
  iVar2 = xmlStrdup(param_4);
  piVar11[3] = iVar2;
LAB_0004f396:
  *piVar11 = 0;
  piVar11[5] = 1;
  piVar11[4] = param_5;
  if (piVar7 != (int *)0x0) {
    *piVar7 = (int)piVar11;
  }
  param_1[2] = param_1[2] + 1;
  if (8 < uVar8) {
    iVar2 = param_1[1];
    if ((iVar2 * 8 - 8U < 0x3ff9) && (piVar11 = (int *)*param_1, piVar11 != (int *)0x0)) {
      __s = (void *)(*xmlMalloc)(iVar2 * 0xc0);
      *param_1 = (int)__s;
      if (__s == (void *)0x0) {
        *param_1 = (int)piVar11;
        return 0;
      }
      memset(__s,0,iVar2 * 0xc0);
      param_1[1] = iVar2 * 8;
      if (0 < iVar2) {
        piVar7 = piVar11;
        do {
          if (piVar7[5] != 0) {
            iVar4 = FUN_0004eff8(param_1[1],param_1[4],piVar7[1],piVar7[2],piVar7[3]);
            iVar5 = piVar7[1];
            iVar12 = piVar7[2];
            iVar16 = piVar7[3];
            iVar4 = iVar4 * 0x18;
            iVar6 = *param_1 + iVar4;
            *(int *)(*param_1 + iVar4) = *piVar7;
            *(int *)(iVar6 + 4) = iVar5;
            *(int *)(iVar6 + 8) = iVar12;
            *(int *)(iVar6 + 0xc) = iVar16;
            iVar5 = piVar7[5];
            *(int *)(iVar6 + 0x10) = piVar7[4];
            *(int *)(iVar6 + 0x14) = iVar5;
            *(undefined4 *)(*param_1 + iVar4) = 0;
          }
          piVar7 = piVar7 + 6;
        } while (piVar11 + iVar2 * 6 != piVar7);
        piVar7 = piVar11;
        do {
          puVar9 = (undefined4 *)*piVar7;
          while (puVar9 != (undefined4 *)0x0) {
            while( true ) {
              puVar10 = (undefined4 *)*puVar9;
              iVar4 = FUN_0004eff8(param_1[1],param_1[4],puVar9[1],puVar9[2],puVar9[3]);
              iVar5 = *param_1;
              iVar4 = iVar4 * 0x18;
              iVar6 = iVar5 + iVar4;
              if (*(int *)(iVar6 + 0x14) == 0) break;
              *puVar9 = *(undefined4 *)(iVar5 + iVar4);
              *(undefined4 **)(iVar5 + iVar4) = puVar9;
              puVar9 = puVar10;
              if (puVar10 == (undefined4 *)0x0) goto LAB_0004f508;
            }
            uVar15 = puVar9[1];
            uVar14 = puVar9[2];
            uVar13 = puVar9[3];
            *(undefined4 *)(iVar5 + iVar4) = *puVar9;
            *(undefined4 *)(iVar6 + 4) = uVar15;
            *(undefined4 *)(iVar6 + 8) = uVar14;
            *(undefined4 *)(iVar6 + 0xc) = uVar13;
            pcVar1 = xmlFree;
            uVar13 = puVar9[5];
            *(undefined4 *)(iVar6 + 0x10) = puVar9[4];
            *(undefined4 *)(iVar6 + 0x14) = uVar13;
            *(undefined4 *)(*param_1 + iVar4) = 0;
            (*pcVar1)(puVar9);
            puVar9 = puVar10;
          }
LAB_0004f508:
          piVar7 = piVar7 + 6;
        } while (piVar11 + iVar2 * 6 != piVar7);
      }
      (*xmlFree)(piVar11);
      return 0;
    }
  }
  return 0;
}
