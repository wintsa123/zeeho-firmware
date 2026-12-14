// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN_0008a2a4、xmlStrcat、FUN_00089f94、FUN_0008a730，使用字符串 "facet \'"，并访问全局量 LAB_000900e4，按多分支选择处理路径。
// 名称：FUN_0008ffb0
// 地址：0x8ffb0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_0008ffb0(int *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int local_1c;

  local_1c = 0;
  if (*param_1 != 0) {
    (*xmlFree)();
    *param_1 = 0;
  }
  if (param_2 == (uint *)0x0) goto switchD_0008fff2_caseD_3;
  uVar1 = *param_2;
  if (0x1a < uVar1) {
    if (uVar1 - 1000 < 0xc) {
      iVar4 = xmlStrdup("facet \'");
      uVar1 = *param_2;
      *param_1 = iVar4;
      uVar3 = FUN_0008a2a4(uVar1);
      iVar4 = xmlStrcat(iVar4,uVar3);
      *param_1 = iVar4;
      iVar4 = xmlStrcat(iVar4,"\'");
      *param_1 = iVar4;
      goto joined_r0x0009032a;
    }
    goto switchD_0008fff2_caseD_3;
  }
  if (uVar1 == 0) goto switchD_0008fff2_caseD_3;
  switch(uVar1) {
  case 1:
    uVar1 = param_2[0xc];
    if ((int)(uVar1 << 0x17) < 0) {
      iVar4 = xmlStrdup("atomic type \'xs:");
      *param_1 = iVar4;
    }
    else if ((int)(uVar1 << 0x19) < 0) {
      iVar4 = xmlStrdup("list type \'xs:");
      *param_1 = iVar4;
    }
    else if ((int)(uVar1 << 0x18) < 0) {
      iVar4 = xmlStrdup("union type \'xs:");
      *param_1 = iVar4;
    }
    else {
      iVar4 = xmlStrdup("simple type \'xs:");
      *param_1 = iVar4;
    }
    iVar4 = xmlStrcat(iVar4,param_2[2]);
    *param_1 = iVar4;
    iVar4 = xmlStrcat(iVar4,"\'");
    *param_1 = iVar4;
    break;
  case 2:
  case 0x15:
    uVar1 = param_2[6];
    if (uVar1 == 2) {
      pcVar5 = "lax";
    }
    else if (uVar1 == 3) {
      pcVar5 = "strict";
    }
    else if (uVar1 == 1) {
      pcVar5 = "skip";
    }
    else {
      pcVar5 = "invalid process contents";
    }
    iVar4 = xmlStrdup(pcVar5);
    *param_1 = iVar4;
    iVar4 = xmlStrcat(iVar4," wildcard");
    *param_1 = iVar4;
    break;
  default:
    goto switchD_0008fff2_caseD_3;
  case 4:
    if ((int)(param_2[0xc] << 0x1c) < 0) {
      iVar4 = xmlStrdup("");
      *param_1 = iVar4;
    }
    else {
      iVar4 = xmlStrdup("local ");
      *param_1 = iVar4;
    }
    uVar1 = param_2[0xc];
    if ((int)(uVar1 << 0x17) < 0) {
      iVar4 = xmlStrcat(iVar4,"atomic type");
      *param_1 = iVar4;
    }
    else if ((int)(uVar1 << 0x19) < 0) {
      iVar4 = xmlStrcat(iVar4,"list type");
      *param_1 = iVar4;
    }
    else if ((int)(uVar1 << 0x18) < 0) {
      iVar4 = xmlStrcat(iVar4,"union type");
      *param_1 = iVar4;
    }
    else {
      iVar4 = xmlStrcat(iVar4,"simple type");
      *param_1 = iVar4;
    }
    if ((int)(param_2[0xc] << 0x1c) < 0) {
      iVar4 = xmlStrcat(*param_1," \'");
      *param_1 = iVar4;
      iVar4 = xmlStrcat(iVar4,param_2[2]);
      *param_1 = iVar4;
      iVar4 = xmlStrcat(iVar4,"\'");
      *param_1 = iVar4;
    }
    break;
  case 5:
    if ((int)(param_2[0xc] << 0x1c) < 0) {
      iVar4 = xmlStrdup("");
      *param_1 = iVar4;
    }
    else {
      iVar4 = xmlStrdup("local ");
      *param_1 = iVar4;
    }
    iVar4 = xmlStrcat(iVar4,"complex type");
    uVar1 = param_2[0xc];
    *param_1 = iVar4;
    if ((int)(uVar1 << 0x1c) < 0) {
      iVar4 = xmlStrcat(iVar4," \'");
      *param_1 = iVar4;
      iVar4 = xmlStrcat(iVar4,param_2[2]);
      *param_1 = iVar4;
      iVar4 = xmlStrcat(iVar4,"\'");
      *param_1 = iVar4;
    }
    break;
  case 6:
  case 7:
  case 8:
  case 0x19:
    FUN_00089f94();
    iVar4 = xmlStrdup();
    *param_1 = iVar4;
    break;
  case 0xe:
    iVar4 = xmlStrdup("element decl.");
    *param_1 = iVar4;
    iVar4 = xmlStrcat(iVar4," \'");
    *param_1 = iVar4;
    uVar3 = FUN_0008a730(&local_1c,param_2[0xd],param_2[2]);
    iVar4 = xmlStrcat(iVar4,uVar3);
    *param_1 = iVar4;
    iVar4 = xmlStrcat(iVar4,"\'");
    *param_1 = iVar4;
    break;
  case 0xf:
    iVar4 = xmlStrdup("attribute decl.");
    *param_1 = iVar4;
    iVar4 = xmlStrcat(iVar4," \'");
    *param_1 = iVar4;
    uVar3 = FUN_0008a730(&local_1c,param_2[0xe],param_2[2]);
    iVar4 = xmlStrcat(iVar4,uVar3);
    *param_1 = iVar4;
    if (local_1c != 0) {
      (*xmlFree)(local_1c);
      iVar4 = *param_1;
      local_1c = 0;
    }
    iVar4 = xmlStrcat(iVar4,"\'");
    *param_1 = iVar4;
    break;
  case 0x10:
    FUN_0008aa18(param_1,param_2);
    break;
  case 0x11:
    iVar4 = xmlStrdup("model group def.");
    *param_1 = iVar4;
    iVar4 = xmlStrcat(iVar4," \'");
    *param_1 = iVar4;
    uVar3 = FUN_0008a954(&local_1c,param_2);
    iVar4 = xmlStrcat(iVar4,uVar3);
    *param_1 = iVar4;
    iVar4 = xmlStrcat(iVar4,"\'");
    *param_1 = iVar4;
    if (local_1c != 0) {
      (*xmlFree)(local_1c);
      local_1c = 0;
    }
    if (param_3 == 0) goto LAB_000900e4;
    goto LAB_000900ce;
  case 0x12:
    FUN_00089f94(0x12);
    iVar4 = xmlStrdup();
    *param_1 = iVar4;
    iVar4 = xmlStrcat(iVar4," \'");
    *param_1 = iVar4;
    uVar3 = FUN_0008a954(&local_1c,param_2);
    iVar4 = xmlStrcat(iVar4,uVar3);
    *param_1 = iVar4;
    iVar4 = xmlStrcat(iVar4,"\'");
    *param_1 = iVar4;
    if (local_1c != 0) {
      (*xmlFree)(local_1c);
      local_1c = 0;
    }
switchD_0008fff2_caseD_3:
    if (param_3 != 0) {
      if (*(int *)(param_3 + 4) == 2) {
        iVar4 = *(int *)(param_3 + 0x14);
      }
      else {
        iVar4 = param_3;
      }
      iVar2 = xmlStrdup("Element \'");
      iVar6 = *(int *)(iVar4 + 0x24);
      *param_1 = iVar2;
      if (iVar6 == 0) {
        iVar4 = xmlStrcat(iVar2,*(undefined4 *)(iVar4 + 8));
        *param_1 = iVar4;
      }
      else {
        uVar3 = FUN_0008a730(&local_1c,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar4 + 8));
        iVar4 = xmlStrcat(iVar2,uVar3);
        *param_1 = iVar4;
        if (local_1c != 0) {
          (*xmlFree)(local_1c);
          iVar4 = *param_1;
          local_1c = 0;
        }
      }
      iVar4 = xmlStrcat(iVar4,"\'");
      *param_1 = iVar4;
LAB_000900ce:
      if (*(int *)(param_3 + 4) != 2) goto LAB_000900d4;
      goto LAB_0009012a;
    }
    goto LAB_000900d4;
  case 0x16:
  case 0x17:
  case 0x18:
    if (uVar1 == 0x16) {
      iVar4 = xmlStrdup("unique \'");
      *param_1 = iVar4;
    }
    else if (uVar1 == 0x17) {
      iVar4 = xmlStrdup("key \'");
      *param_1 = iVar4;
    }
    else {
      iVar4 = xmlStrdup("keyRef \'");
      *param_1 = iVar4;
    }
    iVar4 = xmlStrcat(iVar4,param_2[4]);
    *param_1 = iVar4;
    iVar4 = xmlStrcat(iVar4,"\'");
    *param_1 = iVar4;
    break;
  case 0x1a:
    iVar4 = xmlStrdup("attribute use ");
    uVar1 = param_2[3];
    *param_1 = iVar4;
    if (uVar1 == 0) {
      iVar4 = xmlStrcat(iVar4,"(unknown)");
      *param_1 = iVar4;
    }
    else {
      iVar4 = xmlStrcat(iVar4,"\'");
      uVar1 = param_2[3];
      *param_1 = iVar4;
      uVar3 = FUN_0008a954(&local_1c,uVar1);
      iVar4 = xmlStrcat(iVar4,uVar3);
      *param_1 = iVar4;
      if (local_1c != 0) {
        (*xmlFree)(local_1c);
        iVar4 = *param_1;
        local_1c = 0;
      }
      iVar4 = xmlStrcat(iVar4,"\'");
      *param_1 = iVar4;
    }
  }
joined_r0x0009032a:
  if ((param_3 != 0) && (*(int *)(param_3 + 4) == 2)) {
LAB_0009012a:
    iVar4 = xmlStrcat(*param_1,", attribute \'");
    iVar2 = *(int *)(param_3 + 0x24);
    *param_1 = iVar4;
    if (iVar2 == 0) {
      iVar4 = xmlStrcat(iVar4,*(undefined4 *)(param_3 + 8));
      *param_1 = iVar4;
    }
    else {
      uVar3 = FUN_0008a730(&local_1c,*(undefined4 *)(iVar2 + 8),*(undefined4 *)(param_3 + 8));
      iVar4 = xmlStrcat(iVar4,uVar3);
      *param_1 = iVar4;
      if (local_1c != 0) {
        (*xmlFree)(local_1c);
        iVar4 = *param_1;
        local_1c = 0;
      }
    }
    iVar4 = xmlStrcat(iVar4,"\'");
    *param_1 = iVar4;
  }
LAB_000900d4:
  if (local_1c != 0) {
    (*xmlFree)();
    local_1c = 0;
  }
LAB_000900e4:
  xmlEscapeFormatString(param_1);
  return;
}
