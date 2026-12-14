// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00075cb8、FUN_00076d48、xmlSchemaGetValType、xmlSchemaValidateLengthFacetWhtsp、xmlSchemaValidateFacetWhtsp，使用字符串 "validating against a atomic type facet"，并访问全局量 LAB_0007a680，根据条件分支处理。
// 名称：FUN_0007a654
// 地址：0x7a654
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0007a654(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                undefined4 param_5,int param_6,undefined4 param_7,int param_8)

{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int local_38;
  undefined4 local_2c [2];

  local_2c[0] = 0;
  if (*param_3 == 1) {
    return 0;
  }
  local_38 = 0;
  if (param_3[0x18] != 0) {
    if ((param_3[0xc] & 0x100U) == 0) {
      local_38 = 0;
      if (-1 < param_3[0xc] << 0x19) goto LAB_0007a680;
    }
    else {
      piVar6 = (int *)FUN_00075cb8(param_3);
      if ((piVar6[0x16] == 1) || ((*piVar6 == 1 && (piVar6[0x16] == 0x2e)))) {
        uVar8 = FUN_00076d48(param_3);
      }
      else {
        uVar8 = 3;
      }
      if (param_6 != 0) {
        param_4 = xmlSchemaGetValType(param_6);
      }
      piVar6 = (int *)param_3[0x18];
      local_38 = 0;
      for (; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        puVar2 = (uint *)piVar6[1];
        uVar5 = *puVar2;
        if (uVar5 < 0x3f1) {
          if (uVar5 < 0x3ee) goto LAB_0007a7b6;
        }
        else {
          if (uVar5 - 0x3f1 < 3) {
            iVar3 = xmlSchemaValidateLengthFacetWhtsp(puVar2,param_4,param_5,param_6,local_2c,uVar8)
            ;
          }
          else {
LAB_0007a7b6:
            iVar3 = xmlSchemaValidateFacetWhtsp(puVar2,uVar8,param_4,param_5,param_6,uVar8);
          }
          if (iVar3 < 0) {
            pcVar4 = "validating against a atomic type facet";
            goto LAB_0007a7a4;
          }
          if (iVar3 != 0) {
            if (param_8 == 0) {
              return iVar3;
            }
            FUN_0007a328(param_1,iVar3,param_2,param_5,local_2c[0],param_3,piVar6[1]);
            if (local_38 == 0) {
              local_38 = iVar3;
            }
          }
        }
      }
    }
    if (param_3[0xc] << 0x19 < 0) {
      for (piVar6 = (int *)param_3[0x18]; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
        if (*(int *)piVar6[1] - 0x3f1U < 3) {
          iVar3 = xmlSchemaValidateListSimpleTypeFacet((int *)piVar6[1],param_5,param_7,0);
          if (iVar3 < 0) {
            pcVar4 = "validating against a list type facet";
LAB_0007a7a4:
            FUN_00079a40(param_1,"xmlSchemaValidateFacets",pcVar4);
            return -1;
          }
          if (iVar3 != 0) {
            if (param_8 == 0) {
              return iVar3;
            }
            if (local_38 == 0) {
              local_38 = iVar3;
            }
            FUN_0007a328(param_1,iVar3,param_2,param_5,param_7,param_3,piVar6[1]);
          }
        }
      }
    }
  }
LAB_0007a680:
  piVar6 = param_3;
  while( true ) {
    bVar1 = false;
    iVar3 = 0;
    for (piVar7 = (int *)piVar6[0x11]; piVar7 != (int *)0x0; piVar7 = (int *)piVar7[1]) {
      if (*piVar7 == 0x3ef) {
        iVar3 = FUN_00076854(piVar7[8],param_6);
        if (iVar3 == 1) goto LAB_0007a6b4;
        if (iVar3 < 0) {
          pcVar4 = "validating against an enumeration facet";
          goto LAB_0007a7a4;
        }
        bVar1 = true;
      }
    }
    if (iVar3 != 0) goto LAB_0007a6b4;
    if (bVar1) break;
    piVar6 = (int *)piVar6[0x10];
    iVar3 = 0;
    if ((piVar6 == (int *)0x0) || (*piVar6 == 1)) goto LAB_0007a6b4;
  }
  if (param_8 == 0) {
    return 0x730;
  }
  FUN_0007a328(param_1,0x730,param_2,param_5,0,param_3,0);
  if (local_38 == 0) {
    local_38 = 0x730;
  }
  iVar3 = 0x730;
LAB_0007a6b4:
  uVar8 = 0;
  piVar6 = param_3;
  do {
    bVar1 = false;
    for (piVar7 = (int *)piVar6[0x18]; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      if (*(int *)piVar7[1] == 0x3ee) {
        iVar3 = xmlRegexpExec(((int *)piVar7[1])[9],param_5);
        if (iVar3 == 1) goto LAB_0007a8d4;
        if (iVar3 < 0) {
          pcVar4 = "validating against a pattern facet";
          goto LAB_0007a7a4;
        }
        uVar8 = piVar7[1];
        bVar1 = true;
      }
    }
    if (bVar1) {
      if (iVar3 != 1) {
        if ((param_8 == 0) ||
           (FUN_0007a328(param_1,0x72f,param_2,param_5,0,param_3,uVar8), local_38 == 0)) {
          return 0x72f;
        }
        return local_38;
      }
LAB_0007a8d4:
      iVar3 = 1;
    }
    piVar6 = (int *)piVar6[0x10];
    if (piVar6 == (int *)0x0) {
      return local_38;
    }
    if (*piVar6 == 1) {
      return local_38;
    }
  } while( true );
}
