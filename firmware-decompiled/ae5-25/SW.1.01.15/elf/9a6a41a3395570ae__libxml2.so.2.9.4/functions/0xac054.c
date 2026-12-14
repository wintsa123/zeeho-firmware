// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlSchemaGetPredefinedType、xmlSchemaNewFacet、xmlStrEqual、xmlSchemaCheckFacet、xmlSchemaValidateFacet，使用字符串 "http://www.w3.org/2001/XMLSchema"，并访问全局量 LAB_000ac0f0，根据条件分支处理。
// 名称：FUN_000ac054
// 地址：0xac054
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000ac054(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if (param_5 == 0 || param_2 == 0) {
    return -1;
  }
  iVar1 = xmlSchemaGetPredefinedType
                    (param_2,"http://www.w3.org/2001/XMLSchema",param_3,param_4,param_4);
  if (iVar1 == 0) {
    return -1;
  }
  puVar2 = (undefined4 *)xmlSchemaNewFacet();
  if (puVar2 == (undefined4 *)0x0) {
    return -1;
  }
  iVar3 = xmlStrEqual(param_3,"minInclusive");
  if (iVar3 == 0) {
    iVar3 = xmlStrEqual(param_3,"minExclusive");
    if (iVar3 == 0) {
      iVar3 = xmlStrEqual(param_3,"maxInclusive");
      if (iVar3 == 0) {
        iVar3 = xmlStrEqual(param_3,"maxExclusive");
        if (iVar3 == 0) {
          iVar3 = xmlStrEqual(param_3,"totalDigits");
          if (iVar3 == 0) {
            iVar3 = xmlStrEqual(param_3,"fractionDigits");
            if (iVar3 == 0) {
              iVar3 = xmlStrEqual(param_3,"pattern");
              if (iVar3 == 0) {
                iVar3 = xmlStrEqual(param_3,"enumeration");
                if (iVar3 == 0) {
                  iVar3 = xmlStrEqual(param_3,"whiteSpace");
                  if (iVar3 == 0) {
                    iVar3 = xmlStrEqual(param_3,"length");
                    if (iVar3 == 0) {
                      iVar3 = xmlStrEqual(param_3,"maxLength");
                      if (iVar3 == 0) {
                        iVar3 = xmlStrEqual(param_3,"minLength");
                        if (iVar3 == 0) goto LAB_000ac0f0;
                        *puVar2 = 0x3f3;
                      }
                      else {
                        *puVar2 = 0x3f2;
                      }
                    }
                    else {
                      *puVar2 = 0x3f1;
                    }
                  }
                  else {
                    *puVar2 = 0x3f0;
                  }
                }
                else {
                  *puVar2 = 0x3ef;
                }
              }
              else {
                *puVar2 = 0x3ee;
              }
            }
            else {
              *puVar2 = 0x3ed;
            }
          }
          else {
            *puVar2 = 0x3ec;
          }
        }
        else {
          *puVar2 = 0x3eb;
        }
      }
      else {
        *puVar2 = 0x3ea;
      }
    }
    else {
      *puVar2 = 0x3e9;
    }
  }
  else {
    *puVar2 = 1000;
  }
  puVar2[2] = param_4;
  iVar3 = xmlSchemaCheckFacet(puVar2,iVar1,0,param_2);
  if (iVar3 == 0) {
    iVar1 = xmlSchemaValidateFacet(iVar1,puVar2,param_5,param_6);
    xmlSchemaFreeFacet(puVar2);
    return -(uint)(iVar1 != 0);
  }
LAB_000ac0f0:
  xmlSchemaFreeFacet(puVar2);
  return -1;
}
