// 功能：实现 xmlSchemaValidateFacetWhtsp：检查条件或比较数据并返回判断结果；调用 xmlSchemaCompareValues、xmlRegexpExec、xmlStrEqual、FUN_0008afa0、xmlUTF8Strlen，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_0008dce6，按多分支选择处理路径。
// 名称：xmlSchemaValidateFacetWhtsp
// 地址：0x8dec6
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlSchemaValidateFacetWhtsp
              (int *param_1,undefined4 param_2,uint param_3,uint param_4,int *param_5,int param_6)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;

  if (param_1 == (int *)0x0) {
    return -1;
  }
  switch(*param_1) {
  case 1000:
    uVar4 = xmlSchemaCompareValues(param_5,param_1[8]);
    if (uVar4 == 0xfffffffe) {
      return -1;
    }
    if (1 < uVar4) {
      return 0x729;
    }
    break;
  case 0x3e9:
    iVar2 = xmlSchemaCompareValues(param_5,param_1[8]);
    if (iVar2 == -2) {
      return -1;
    }
    if (iVar2 != 1) {
      return 0x72b;
    }
    break;
  case 0x3ea:
    iVar2 = xmlSchemaCompareValues(param_5,param_1[8]);
    if (iVar2 == -2) {
      return -1;
    }
    if (1 < iVar2 + 1U) {
      return 0x72a;
    }
    break;
  case 0x3eb:
    iVar2 = xmlSchemaCompareValues(param_5,param_1[8]);
    if (iVar2 == -2) {
      return -1;
    }
    if (iVar2 != -1) {
      return 0x72c;
    }
    break;
  case 0x3ec:
  case 0x3ed:
    piVar3 = (int *)param_1[8];
    if (piVar3 == (int *)0x0) {
      return -1;
    }
    if (1 < *piVar3 - 0x21U) {
      return -1;
    }
    if ((*(byte *)(piVar3 + 6) & 0xfe) != 0) {
      return -1;
    }
    if (param_5 == (int *)0x0) {
      return -1;
    }
    if ((*param_5 != 3) && (0xc < *param_5 - 0x1eU)) {
      return -1;
    }
    if (*param_1 == 0x3ec) {
      if ((uint)piVar3[2] < (uint)*(byte *)((int)param_5 + 0x19)) {
        return 0x72d;
      }
    }
    else if ((uint)piVar3[2] < (uint)(*(byte *)(param_5 + 6) >> 1)) {
      return 0x72e;
    }
    break;
  case 0x3ee:
    if (param_4 == 0) {
      return -1;
    }
    iVar2 = xmlRegexpExec(param_1[9]);
    if (iVar2 != 1) {
      if (iVar2 == 0) {
        return 0x72f;
      }
      return iVar2;
    }
    break;
  case 0x3ef:
    iVar2 = param_1[2];
    if (param_6 == 0) {
      if ((iVar2 == 0) || (iVar2 = xmlStrEqual(iVar2), iVar2 == 0)) {
        return 0x730;
      }
    }
    else {
      iVar2 = FUN_0008afa0(*(undefined4 *)param_1[8],(undefined4 *)param_1[8],iVar2,param_2,param_3,
                           param_5,param_4,param_6);
      if (iVar2 == -2) {
        return -1;
      }
      if (iVar2 != 0) {
        return 0x730;
      }
    }
    break;
  case 0x3f0:
    break;
  case 0x3f1:
  case 0x3f2:
  case 0x3f3:
    if (param_3 == 0x15) {
      return 0;
    }
    if (param_3 == 0x1c) {
      return 0;
    }
    piVar3 = (int *)param_1[8];
    if (piVar3 == (int *)0x0) {
      return -1;
    }
    if ((*piVar3 != 3) && (*piVar3 != 0x21)) {
      return -1;
    }
    if ((*(byte *)(piVar3 + 6) & 0xfe) != 0) {
      return -1;
    }
    if ((param_5 == (int *)0x0) || ((*param_5 != 0x2b && (*param_5 != 0x2c)))) {
      if (param_3 < 3) {
        if (param_3 == 0) goto switchD_0008dcf4_caseD_13;
        if (param_6 == 0) {
          if (param_3 == 1) {
LAB_0008dce6:
            param_4 = xmlUTF8Strlen(param_4);
            goto LAB_0008dcbe;
          }
        }
        else {
          if (param_4 == 0) goto LAB_0008dcbe;
          if (param_6 != 3) goto LAB_0008dce6;
        }
LAB_0008dd32:
        param_4 = FUN_00089d7a(param_4);
      }
      else {
        switch(param_3) {
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x14:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x1d:
          if (param_4 != 0) goto LAB_0008dd32;
          break;
        default:
switchD_0008dcf4_caseD_13:
          puVar1 = (undefined4 *)__xmlGenericError();
          pcVar5 = (code *)*puVar1;
          puVar1 = (undefined4 *)__xmlGenericErrorContext();
          (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","xmlschemastypes.c",0x1542);
          param_4 = 0;
        }
      }
    }
    else {
      param_4 = param_5[3];
    }
LAB_0008dcbe:
    uVar4 = *(uint *)(param_1[8] + 8);
    if (*param_1 == 0x3f1) {
      if (param_4 != uVar4) {
        return 0x726;
      }
    }
    else if (*param_1 == 0x3f3) {
      if (param_4 < uVar4) {
        return 0x727;
      }
    }
    else if (uVar4 < param_4) {
      return 0x728;
    }
    break;
  default:
    puVar1 = (undefined4 *)__xmlGenericError();
    pcVar5 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","xmlschemastypes.c",0x1575);
  }
  return 0;
}
