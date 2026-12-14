// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000764dc、xmlStrcat、FUN_00075e5a、xmlSchemaGetFacetValueAsULong、snprintf，使用字符串 "facet \'"，并访问全局量 DAT_000c0c32，根据条件分支处理。
// 名称：FUN_0007a328
// 地址：0x7a328
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_0007a328(int *param_1,int param_2,int param_3,int *param_4,undefined4 param_5,int *param_6,
                 int *param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  undefined4 local_64;
  char acStack_60 [28];
  int local_44 [8];

  local_64 = 0;
  if (param_3 == 0) {
    if ((*param_1 == 2) && ((int *)param_1[0x1a] != (int *)0x0)) {
      iVar8 = *(int *)param_1[0x1a];
    }
    else {
      iVar8 = -1;
    }
  }
  else {
    iVar8 = *(int *)(param_3 + 4);
  }
  FUN_000764dc(&local_64,param_1,param_3);
  if (param_2 == 0x730) {
    iVar7 = 0x3ef;
  }
  else {
    iVar7 = *param_7;
  }
  local_64 = xmlStrcat(local_64,&DAT_000c0c32);
  uVar1 = xmlStrcat(local_64,"facet \'");
  local_64 = uVar1;
  uVar2 = FUN_00075e5a(iVar7);
  local_64 = xmlStrcat(uVar1,uVar2);
  local_64 = xmlStrcat(local_64,&DAT_000b4f5a);
  if (iVar7 - 0x3f1U < 3) {
    if (iVar8 == 2) {
      pcVar4 = "The value \'%s\' has a length of \'%s\'; ";
    }
    else {
      pcVar4 = "The value has a length of \'%s\'; ";
    }
    local_64 = xmlStrcat(local_64,pcVar4);
    pcVar4 = acStack_60;
    uVar1 = xmlSchemaGetFacetValueAsULong(param_7);
    snprintf(pcVar4,0x18,"%lu",uVar1);
    snprintf((char *)local_44,0x18,"%lu",param_5);
    if (iVar7 == 0x3f1) {
      pcVar5 = "this differs from the allowed length of \'%s\'.\n";
    }
    else if (iVar7 == 0x3f2) {
      pcVar5 = "this exceeds the allowed maximum length of \'%s\'.\n";
    }
    else {
      pcVar5 = "this underruns the allowed minimum length of \'%s\'.\n";
    }
    local_64 = xmlStrcat(local_64,pcVar5);
    if (iVar8 == 2) {
      FUN_000768f6(param_1,2,param_2,param_3,0,local_64,param_4,local_44,pcVar4,0);
      goto LAB_0007a412;
    }
    param_4 = local_44;
  }
  else {
    if (iVar7 == 0x3ef) {
      iVar8 = 0;
      uVar1 = xmlStrcat(local_64,"The value \'%s\' is not an element of the set {%s}.\n");
      local_44[0] = 0;
      local_64 = uVar1;
      while( true ) {
        uVar2 = FUN_00076d48(param_6[0x10]);
        bVar6 = false;
        for (piVar9 = (int *)param_6[0x11]; piVar9 != (int *)0x0; piVar9 = (int *)piVar9[1]) {
          if (*piVar9 == 0x3ef) {
            iVar7 = FUN_00076abc(piVar9[8],uVar2,local_44);
            if (iVar7 == -1) {
              FUN_00079a40(param_1,"xmlSchemaFormatFacetEnumSet",
                           "compute the canonical lexical representation");
              if (iVar8 != 0) {
                (*xmlFree)(iVar8);
                iVar8 = 0;
              }
              goto LAB_0007a4f6;
            }
            if (iVar8 == 0) {
              uVar3 = xmlStrdup(&DAT_000b50b8);
            }
            else {
              uVar3 = xmlStrcat(iVar8,&DAT_000b50b6);
            }
            uVar3 = xmlStrcat(uVar3,local_44[0]);
            iVar8 = xmlStrcat(uVar3,&DAT_000b50b8);
            if (local_44[0] != 0) {
              (*xmlFree)();
              local_44[0] = 0;
            }
            bVar6 = true;
          }
        }
        if (bVar6) break;
        param_6 = (int *)param_6[0x10];
        if ((param_6 == (int *)0x0) || (*param_6 == 1)) break;
      }
LAB_0007a4f6:
      FUN_000795e8(param_1,param_2,param_3,uVar1,param_4,iVar8);
      if (iVar8 != 0) {
        (*xmlFree)(iVar8);
      }
      goto LAB_0007a412;
    }
    if (iVar7 == 0x3ee) {
      pcVar4 = "The value \'%s\' is not accepted by the pattern \'%s\'.\n";
    }
    else if (iVar7 == 1000) {
      pcVar4 = "The value \'%s\' is less than the minimum value allowed (\'%s\').\n";
    }
    else if (iVar7 == 0x3ea) {
      pcVar4 = "The value \'%s\' is greater than the maximum value allowed (\'%s\').\n";
    }
    else if (iVar7 == 0x3e9) {
      pcVar4 = "The value \'%s\' must be greater than \'%s\'.\n";
    }
    else if (iVar7 == 0x3eb) {
      pcVar4 = "The value \'%s\' must be less than \'%s\'.\n";
    }
    else if (iVar7 == 0x3ec) {
      pcVar4 = "The value \'%s\' has more digits than are allowed (\'%s\').\n";
    }
    else {
      if (iVar7 != 0x3ed) {
        if (iVar8 == 2) {
          local_64 = xmlStrcat(local_64,"The value \'%s\' is not facet-valid.\n");
          pcVar4 = (char *)0x0;
        }
        else {
          local_64 = xmlStrcat(local_64,"The value is not facet-valid.\n");
          param_4 = (int *)0x0;
          pcVar4 = (char *)0x0;
        }
        goto LAB_0007a45a;
      }
      pcVar4 = "The value \'%s\' has more fractional digits than are allowed (\'%s\').\n";
    }
    local_64 = xmlStrcat(local_64,pcVar4);
    pcVar4 = (char *)param_7[2];
  }
LAB_0007a45a:
  FUN_000795e8(param_1,param_2,param_3,local_64,param_4,pcVar4);
LAB_0007a412:
  (*xmlFree)(local_64);
  return;
}
