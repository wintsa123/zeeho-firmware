// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00050e52、FUN_0005176c、FUN_00050c10、__ctype_toupper_loc、FUN_00050d40，使用字符串 "htmlParseDocTypeDecl : no DOCTYPE name ! "，并访问全局量 LAB_00051aa0，根据条件分支处理。
// 名称：FUN_000519e0
// 地址：0x519e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000519e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  __int32_t **pp_Var1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  __int32_t *p_Var5;
  char *pcVar6;
  int iVar7;
  byte *pbVar8;
  uint uVar9;
  code *pcVar10;
  bool bVar11;

  param_1[0x32] = param_1[0x32] + 9;
  iVar7 = param_1[9];
  *(int *)(iVar7 + 0x10) = *(int *)(iVar7 + 0x10) + 9;
  *(int *)(iVar7 + 0x20) = *(int *)(iVar7 + 0x20) + 9;
  FUN_00050e52();
  iVar7 = FUN_0005176c(param_1);
  if (iVar7 == 0) {
    FUN_00050c10(param_1,0x44,"htmlParseDocTypeDecl : no DOCTYPE name !\n",0,0,param_2,param_3);
  }
  FUN_00050e52(param_1);
  pp_Var1 = __ctype_toupper_loc();
  iVar3 = param_1[9];
  pbVar8 = *(byte **)(iVar3 + 0x10);
  p_Var5 = *pp_Var1;
  if (p_Var5[*pbVar8] == 0x53) {
    if ((((p_Var5[pbVar8[1]] == 0x59) && (p_Var5[pbVar8[2]] == 0x53)) && (p_Var5[pbVar8[3]] == 0x54)
        ) && ((p_Var5[pbVar8[4]] == 0x45 && (p_Var5[pbVar8[5]] == 0x4d)))) {
      param_1[0x32] = param_1[0x32] + 6;
      *(byte **)(iVar3 + 0x10) = pbVar8 + 6;
      *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 6;
      if ((byte)(pbVar8[6] - 9) < 0x18) {
        if (-1 < (int)((0x800013U >> (uint)(byte)(pbVar8[6] - 9)) << 0x1f)) goto LAB_00051aa0;
      }
      else {
LAB_00051aa0:
        FUN_00050c10(param_1,0x41,"Space required after \'SYSTEM\'\n",0,0);
      }
      FUN_00050e52(param_1);
      iVar2 = FUN_00050d40(param_1);
      if (iVar2 == 0) {
        FUN_00050c10(param_1,0x46,"htmlParseExternalID: SYSTEM, no URI\n",0,0);
      }
      iVar3 = 0;
      goto LAB_00051bfa;
    }
LAB_00051c78:
    iVar3 = 0;
  }
  else {
    if (((((p_Var5[*pbVar8] != 0x50) || (p_Var5[pbVar8[1]] != 0x55)) || (p_Var5[pbVar8[2]] != 0x42))
        || ((p_Var5[pbVar8[3]] != 0x4c || (p_Var5[pbVar8[4]] != 0x49)))) ||
       (p_Var5[pbVar8[5]] != 0x43)) goto LAB_00051c78;
    param_1[0x32] = param_1[0x32] + 6;
    *(byte **)(iVar3 + 0x10) = pbVar8 + 6;
    *(int *)(iVar3 + 0x20) = *(int *)(iVar3 + 0x20) + 6;
    if ((byte)(pbVar8[6] - 9) < 0x18) {
      if (-1 < (int)((0x800013U >> (uint)(byte)(pbVar8[6] - 9)) << 0x1f)) goto LAB_00051b3e;
    }
    else {
LAB_00051b3e:
      FUN_00050c10(param_1,0x41,"Space required after \'PUBLIC\'\n",0,0);
    }
    FUN_00050e52(param_1);
    if (**(char **)(param_1[9] + 0x10) == '\"') {
      xmlNextChar(param_1);
      iVar3 = *(int *)(param_1[9] + 0x10);
      while( true ) {
        pbVar8 = *(byte **)(param_1[9] + 0x10);
        if (xmlIsPubidChar_tab[*pbVar8] == '\0') break;
        xmlNextChar(param_1);
      }
      bVar11 = *pbVar8 == 0x22;
LAB_00051b7a:
      if (!bVar11) {
        uVar4 = 0x2c;
        pcVar6 = "Unfinished PubidLiteral\n";
        goto LAB_00051b86;
      }
LAB_00051bba:
      iVar3 = xmlStrndup(iVar3,(int)pbVar8 - iVar3);
      xmlNextChar(param_1);
      if (iVar3 == 0) goto LAB_00051bcc;
    }
    else {
      if (**(char **)(param_1[9] + 0x10) == '\'') {
        xmlNextChar(param_1);
        iVar3 = *(int *)(param_1[9] + 0x10);
        while( true ) {
          pbVar8 = *(byte **)(param_1[9] + 0x10);
          uVar9 = (uint)*pbVar8;
          if (xmlIsPubidChar_tab[uVar9] == '\0') break;
          if (uVar9 == 0x27) goto LAB_00051bba;
          xmlNextChar(param_1);
        }
        bVar11 = uVar9 == 0x27;
        goto LAB_00051b7a;
      }
      uVar4 = 0x2b;
      pcVar6 = "PubidLiteral \" or \' expected\n";
LAB_00051b86:
      FUN_00050c10(param_1,uVar4,pcVar6,0,0);
LAB_00051bcc:
      iVar3 = 0;
      FUN_00050c10(param_1,0x47,"htmlParseExternalID: PUBLIC, no Public Identifier\n",0,0);
    }
    FUN_00050e52(param_1);
    if ((**(char **)(param_1[9] + 0x10) == '\"') || (**(char **)(param_1[9] + 0x10) == '\'')) {
      iVar2 = FUN_00050d40(param_1);
      goto LAB_00051bfa;
    }
  }
  iVar2 = 0;
LAB_00051bfa:
  FUN_00050e52(param_1);
  if (**(char **)(param_1[9] + 0x10) != '>') {
    FUN_00050c10(param_1,0x3d,"DOCTYPE improperly terminated\n",0,0);
  }
  xmlNextChar(param_1);
  if ((((undefined4 *)*param_1 != (undefined4 *)0x0) &&
      (pcVar10 = *(code **)*param_1, pcVar10 != (code *)0x0)) && (param_1[0x35] == 0)) {
    (*pcVar10)(param_1[1],iVar7,iVar3,iVar2);
  }
  if (iVar2 != 0) {
    (*xmlFree)(iVar2);
  }
  if (iVar3 == 0) {
    return;
  }
  (*xmlFree)(iVar3);
  return;
}
