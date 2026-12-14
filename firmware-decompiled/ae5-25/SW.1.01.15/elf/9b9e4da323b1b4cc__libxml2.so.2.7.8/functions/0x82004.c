// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00075afc、__xmlSimpleError、xmlSchemaFreeWildcard、xmlSchemaFreeType、FUN_00076cc8，使用字符串 "Internal error: xmlSchemaComponentListFree, u…"，并访问全局量 LAB_0008208e，按多分支选择处理路径。
// 名称：FUN_00082004
// 地址：0x82004
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_00082004(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;

  iVar2 = *param_1;
  iVar5 = 0;
  do {
    if (param_1[1] <= iVar5) {
      param_1[1] = 0;
      return;
    }
    puVar4 = *(uint **)(iVar2 + iVar5 * 4);
    if (puVar4 == (uint *)0x0) goto LAB_0008208e;
    uVar3 = *puVar4;
    if (0x1a < uVar3) {
      if ((uVar3 == 2000) || (uVar3 == 0x7d1)) goto switchD_00082044_caseD_12;
switchD_00082044_caseD_3:
      uVar1 = FUN_00075afc(puVar4);
      __xmlSimpleError(0x10,0xbfd,0,
                       "Internal error: xmlSchemaComponentListFree, unexpected component type \'%s\'\n"
                       ,uVar1);
      goto LAB_0008208e;
    }
    switch(uVar3) {
    case 2:
    case 0x15:
      xmlSchemaFreeWildcard(puVar4);
      goto LAB_0008208e;
    default:
      goto switchD_00082044_caseD_3;
    case 4:
    case 5:
      xmlSchemaFreeType(puVar4);
      goto LAB_0008208e;
    case 6:
    case 7:
    case 8:
    case 0x11:
    case 0x19:
      if (puVar4[1] != 0) {
        FUN_00076cc8();
      }
      break;
    case 0xe:
      if (puVar4[6] != 0) {
        FUN_00076cc8();
      }
      if (puVar4[0x15] != 0) {
        xmlRegFreeRegexp();
      }
      uVar3 = puVar4[0x18];
      goto LAB_0008209c;
    case 0xf:
      if (puVar4[8] != 0) {
        FUN_00076cc8();
      }
      uVar3 = puVar4[0x11];
      goto LAB_0008209c;
    case 0x10:
      if (puVar4[6] != 0) {
        FUN_00076cc8();
      }
      if (puVar4[0xe] != 0) {
        FUN_00075b74();
      }
      break;
    case 0x12:
      break;
    case 0x16:
    case 0x17:
    case 0x18:
      if (puVar4[1] != 0) {
        FUN_00076cc8();
      }
      if (puVar4[6] != 0) {
        if (*(int *)(puVar4[6] + 0x10) != 0) {
          xmlFreePattern();
        }
        (*xmlFree)(puVar4[6]);
      }
      puVar6 = (uint *)puVar4[7];
      while (puVar6 != (uint *)0x0) {
        puVar7 = (uint *)*puVar6;
        if (puVar6[4] != 0) {
          xmlFreePattern();
        }
        (*xmlFree)(puVar6);
        puVar6 = puVar7;
      }
      goto LAB_0008213c;
    case 0x1a:
      if (puVar4[1] != 0) {
        FUN_00076cc8();
      }
      uVar3 = puVar4[8];
LAB_0008209c:
      if (uVar3 != 0) {
        xmlSchemaFreeValue();
      }
    }
switchD_00082044_caseD_12:
LAB_0008213c:
    (*xmlFree)(puVar4);
LAB_0008208e:
    iVar5 = iVar5 + 1;
  } while( true );
}
