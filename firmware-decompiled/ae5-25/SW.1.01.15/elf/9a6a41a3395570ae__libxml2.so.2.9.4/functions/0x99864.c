// 功能：实现 xmlSchemaCheckFacet：检查条件或比较数据并返回判断结果；调用 FUN_0008dcbc、xmlSchemaNewParserCtxt、FUN_00091508、__xmlGenericError、__xmlGenericErrorContext，使用字符串 "xmlSchemaCheckFacet"，并访问全局量 DAT_000c712c，按多分支选择处理路径。
// 名称：xmlSchemaCheckFacet
// 地址：0x99864
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSchemaCheckFacet(int *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  int local_24;

  if (param_2 == (int *)0x0 || param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  bVar8 = param_3 != 0;
  iVar5 = param_3;
  switch(*param_1) {
  case 1000:
  case 0x3e9:
  case 0x3ea:
  case 0x3eb:
  case 0x3ef:
    if ((*param_2 != 1) && (param_2 = (int *)param_2[0x10], param_2 == (int *)0x0)) {
      if (param_3 == 0) {
        return 0xffffffff;
      }
      FUN_0008dcbc(param_3,"xmlSchemaCheckFacet","a type user derived type has no base type");
      return 0xffffffff;
    }
    if (param_3 == 0) {
      iVar5 = xmlSchemaNewParserCtxt(&DAT_000c712c);
      if (iVar5 == 0) {
        return 0xffffffff;
      }
    }
    bVar8 = true;
    iVar2 = FUN_00091508(iVar5,param_1[5],param_2,param_1[2],param_1 + 8,1,1,0);
    if (iVar2 == 0) {
      if (param_1[8] == 0) {
        if (param_3 != 0) {
          FUN_0008dcbc(iVar5,"xmlSchemaCheckFacet","value was not computed");
        }
        puVar3 = (undefined4 *)__xmlGenericError();
        bVar8 = true;
        pcVar6 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar6)(*puVar3,"Unimplemented block at %s:%d\n","xmlschemas.c",0x4940);
      }
      break;
    }
    if (iVar2 < 0) {
      if (param_3 == 0) {
        xmlSchemaFreeParserCtxt(iVar5);
        return 0xffffffff;
      }
      uVar1 = FUN_0008a2a4(*param_1);
      FUN_00091450(iVar5,0xbfd,param_1[5],0,
                   "Internal error: xmlSchemaCheckFacet, failed to validate the value \'%s\' of the facet \'%s\' against the base type"
                   ,param_1[2],uVar1,0,0);
      return 0xffffffff;
    }
    if (param_3 != 0) {
      iVar7 = param_1[5];
      iVar2 = param_1[2];
      local_24 = 0;
      uVar1 = FUN_0008a730(&local_24,param_2[0x1c],param_2[2]);
      FUN_00091450(iVar5,0x6b5,iVar7,param_1,
                   "The value \'%s\' of the facet does not validate against the base type \'%s\'",
                   iVar2,uVar1,0,0);
      if (local_24 == 0) {
        return 0x6b5;
      }
      (*xmlFree)();
      return 0x6b5;
    }
    uVar1 = 0x6b5;
    goto LAB_0009997e;
  case 0x3ec:
  case 0x3ed:
  case 0x3f1:
  case 0x3f2:
  case 0x3f3:
    if (*param_1 == 0x3ec) {
      uVar1 = 0x22;
    }
    else {
      uVar1 = 0x21;
    }
    uVar1 = xmlSchemaGetBuiltInType(uVar1);
    iVar2 = xmlSchemaValidatePredefinedType(uVar1,param_1[2],param_1 + 8);
    if (iVar2 != 0) {
      if (iVar2 < 0) {
        if (param_3 == 0) {
          return 0xffffffff;
        }
        FUN_0008dcbc(param_3,"xmlSchemaCheckFacet","validating facet value");
        return 0xffffffff;
      }
      if (param_3 == 0) {
        return 0x6b5;
      }
      iVar2 = param_1[5];
      iVar5 = param_1[2];
      uVar9 = FUN_0008a2a4(*param_1);
      if ((int)((ulonglong)uVar9 >> 0x20) == 0x3ec) {
        pcVar4 = "positiveInteger";
      }
      else {
        pcVar4 = "nonNegativeInteger";
      }
      FUN_00091450(param_3,0x6b5,iVar2,param_2,
                   "The value \'%s\' of the facet \'%s\' is not a valid \'%s\'",iVar5,(int)uVar9,
                   pcVar4,0);
      return 0x6b5;
    }
    break;
  case 0x3ee:
    iVar2 = xmlRegexpCompile(param_1[2]);
    param_1[9] = iVar2;
    if (iVar2 == 0) {
      if (param_3 == 0) {
        return 0x6dc;
      }
      uVar1 = 0x6dc;
      pcVar4 = "The value \'%s\' of the facet \'pattern\' is not a valid regular expression";
      iVar5 = param_1[2];
LAB_00099a2c:
      FUN_00091450(param_3,uVar1,param_1[5],param_2,pcVar4,iVar5,0,0,0);
      return uVar1;
    }
    break;
  case 0x3f0:
    iVar2 = xmlStrEqual(param_1[2],"preserve");
    if (iVar2 == 0) {
      iVar2 = xmlStrEqual(param_1[2],"replace");
      if (iVar2 == 0) {
        iVar2 = xmlStrEqual(param_1[2],"collapse");
        if (iVar2 == 0) {
          if (param_3 == 0) {
            return 0x6b5;
          }
          iVar5 = param_1[2];
          pcVar4 = "The value \'%s\' of the facet \'whitespace\' is not valid";
          uVar1 = 0x6b5;
          goto LAB_00099a2c;
        }
        param_1[7] = 3;
      }
      else {
        param_1[7] = 2;
      }
    }
    else {
      param_1[7] = 1;
    }
    break;
  default:
    return 0;
  }
  uVar1 = 0;
  if ((bool)(param_3 == 0 & bVar8)) {
    uVar1 = 0;
LAB_0009997e:
    xmlSchemaFreeParserCtxt(iVar5);
  }
  return uVar1;
}
