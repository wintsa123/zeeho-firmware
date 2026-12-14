// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrncmp、FUN_0007b840、__xmlGenericError、__xmlGenericErrorContext、FUN_0007d568，使用字符串 "urn:publicid:"，并访问全局量 DAT_000f72dc，按多分支选择处理路径。
// 名称：FUN_0007d738
// 地址：0x7d738
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0007d738(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  code *pcVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 local_f4;
  int local_f0 [51];

  if (param_1 == (int *)0x0 || param_2 == 0) {
    return 0;
  }
  iVar1 = xmlStrncmp(param_2,"urn:publicid:",0xd);
  if (iVar1 == 0) {
    iVar1 = FUN_0007b840(param_2);
    if (DAT_000f72dc == 0) {
      if (iVar1 == 0) {
        return 0;
      }
    }
    else {
      if (iVar1 == 0) {
        puVar5 = (undefined4 *)__xmlGenericError();
        pcVar7 = (code *)*puVar5;
        puVar5 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar7)(*puVar5,"URN ID %s expanded to NULL\n",param_2);
        return 0;
      }
      puVar5 = (undefined4 *)__xmlGenericError();
      pcVar7 = (code *)*puVar5;
      puVar5 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar7)(*puVar5,"URN ID expanded to %s\n",iVar1);
    }
    iVar10 = FUN_0007d568(param_1,iVar1,0);
    (*xmlFree)(iVar1);
    return iVar10;
  }
  local_f4 = 0;
LAB_0007d77c:
  if (param_1[3] == 1) {
    piVar11 = (int *)param_1[2];
    if (piVar11 == (int *)0x0) {
      FUN_0007ced0(param_1);
      piVar11 = (int *)param_1[2];
      if (piVar11 != (int *)0x0) goto LAB_0007d78c;
      param_1 = (int *)*param_1;
      goto joined_r0x0007d86e;
    }
LAB_0007d78c:
    if (0x32 < piVar11[9]) {
      FUN_0007b6e4(piVar11,0,0x676,"Detected recursion in catalog %s\n",piVar11[4],local_f4,local_f4
                  );
      goto LAB_0007d776;
    }
    piVar8 = (int *)0x0;
    iVar9 = 0;
    iVar10 = 0;
    iVar1 = 0;
    piVar6 = piVar11;
LAB_0007d7a2:
    do {
      switch(piVar6[3]) {
      case 3:
        piVar6 = (int *)*piVar6;
        iVar9 = iVar9 + 1;
        if (piVar6 == (int *)0x0) goto LAB_0007d7d6;
        goto LAB_0007d7a2;
      case 10:
        iVar4 = xmlStrEqual(param_2,piVar6[4]);
        if (iVar4 != 0) {
          if (DAT_000f72dc != 0) {
            puVar5 = (undefined4 *)__xmlGenericError();
            pcVar7 = (code *)*puVar5;
            puVar5 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar7)(*puVar5,"Found URI match %s\n",piVar6[4]);
          }
          iVar1 = xmlStrdup(piVar6[6]);
          if (iVar1 != 0) {
            return iVar1;
          }
          goto LAB_0007d776;
        }
        break;
      case 0xb:
        iVar4 = xmlStrlen(piVar6[4]);
        if (iVar4 <= iVar1) break;
        iVar2 = xmlStrncmp(param_2,piVar6[4],iVar4);
        if (iVar2 == 0) {
          piVar8 = piVar6;
        }
        piVar6 = (int *)*piVar6;
        if (iVar2 == 0) {
          iVar1 = iVar4;
        }
        goto joined_r0x0007d856;
      case 0xc:
        iVar4 = piVar6[4];
        uVar3 = xmlStrlen(iVar4);
        iVar4 = xmlStrncmp(param_2,iVar4,uVar3);
        if (iVar4 == 0) {
          iVar10 = iVar10 + 1;
        }
      }
      piVar6 = (int *)*piVar6;
joined_r0x0007d856:
    } while (piVar6 != (int *)0x0);
LAB_0007d7d6:
    if (piVar8 == (int *)0x0) {
      if (iVar10 != 0) {
        iVar1 = 0;
        goto LAB_0007d896;
      }
      if (iVar9 != 0) {
        do {
          if (piVar11[3] == 3) {
            iVar1 = piVar11[2];
            if (iVar1 == 0) {
              FUN_0007ced0(piVar11);
              iVar1 = piVar11[2];
              if (iVar1 == 0) goto LAB_0007d920;
            }
            iVar1 = FUN_0007d738(iVar1,param_2);
            if (iVar1 != 0) {
              return iVar1;
            }
          }
LAB_0007d920:
          piVar11 = (int *)*piVar11;
        } while (piVar11 != (int *)0x0);
      }
    }
    else {
      if (DAT_000f72dc == 0) {
        iVar10 = xmlStrdup(piVar8[6]);
      }
      else {
        puVar5 = (undefined4 *)__xmlGenericError();
        pcVar7 = (code *)*puVar5;
        puVar5 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar7)(*puVar5,"Using rewriting rule %s\n",piVar8[4]);
        iVar10 = xmlStrdup(piVar8[6]);
      }
      if ((iVar10 != 0) && (iVar1 = xmlStrcat(iVar10,param_2 + iVar1), iVar1 != 0)) {
        return iVar1;
      }
    }
  }
LAB_0007d776:
  param_1 = (int *)*param_1;
joined_r0x0007d86e:
  if (param_1 == (int *)0x0) {
    return 0;
  }
  goto LAB_0007d77c;
LAB_0007d896:
  iVar10 = iVar1;
  if (piVar11[3] == 0xc || piVar11[3] == 9) {
    iVar9 = piVar11[4];
    uVar3 = xmlStrlen(iVar9);
    iVar9 = xmlStrncmp(param_2,iVar9,uVar3);
    if (iVar9 != 0) goto LAB_0007d890;
    if (iVar1 == 0) {
LAB_0007d8d8:
      iVar10 = iVar1 + 1;
      local_f0[iVar1] = piVar11[6];
    }
    else {
      puVar5 = &local_f4;
      iVar9 = 0;
      do {
        puVar5 = puVar5 + 1;
        iVar9 = iVar9 + 1;
        iVar4 = xmlStrEqual(piVar11[6],*puVar5);
        if (iVar4 != 0) goto LAB_0007d890;
      } while (iVar9 != iVar1);
      if (iVar1 != 0x32) goto LAB_0007d8d8;
    }
    iVar1 = piVar11[2];
    if (iVar1 == 0) {
      FUN_0007ced0(piVar11);
      iVar1 = piVar11[2];
      if (iVar1 == 0) goto LAB_0007d890;
    }
    if (DAT_000f72dc != 0) {
      puVar5 = (undefined4 *)__xmlGenericError();
      pcVar7 = (code *)*puVar5;
      puVar5 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar7)(*puVar5,"Trying URI delegate %s\n",piVar11[6]);
      iVar1 = piVar11[2];
    }
    iVar1 = FUN_0007d738(iVar1,param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
    piVar11 = (int *)*piVar11;
    iVar1 = iVar10;
  }
  else {
LAB_0007d890:
    piVar11 = (int *)*piVar11;
    iVar1 = iVar10;
  }
  if (piVar11 == (int *)0x0) {
    return -1;
  }
  goto LAB_0007d896;
}
