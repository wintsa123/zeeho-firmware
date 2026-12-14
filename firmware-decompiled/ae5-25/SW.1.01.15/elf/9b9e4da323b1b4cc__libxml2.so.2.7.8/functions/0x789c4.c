// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、FUN_00075e5a、xmlStrcat、FUN_00075afc、FUN_00076268，使用字符串 "facet \'"，并访问全局量 LAB_00078b00，按多分支选择处理路径。
// 名称：FUN_000789c4
// 地址：0x789c4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000789c4(int *param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int local_1c;

  local_1c = 0;
  piVar7 = param_1;
  if (*param_1 != 0) {
    (*xmlFree)();
    *param_1 = 0;
  }
  if (param_2 == (uint *)0x0) goto switchD_000789fc_caseD_2;
  uVar5 = *param_2;
  if (0x1a < uVar5) {
    if (uVar5 - 1000 < 0xc) {
      iVar3 = xmlStrdup("facet \'");
      *param_1 = iVar3;
      uVar2 = FUN_00075e5a(*param_2);
      iVar3 = xmlStrcat(iVar3,uVar2);
      pcVar4 = "\'";
      *param_1 = iVar3;
      goto LAB_00078b00;
    }
    goto switchD_000789fc_caseD_2;
  }
  if (uVar5 == 0) goto switchD_000789fc_caseD_2;
  switch(uVar5 - 1) {
  case 0:
    uVar5 = param_2[0xc];
    if ((int)(uVar5 << 0x17) < 0) {
      pcVar4 = "atomic type \'xs:";
    }
    else if ((int)(uVar5 << 0x19) < 0) {
      pcVar4 = "list type \'xs:";
    }
    else if ((int)(uVar5 << 0x18) < 0) {
      pcVar4 = "union type \'xs:";
    }
    else {
      pcVar4 = "simple type \'xs:";
    }
    iVar3 = xmlStrdup(pcVar4);
    *param_1 = iVar3;
    iVar3 = xmlStrcat(*param_1,param_2[2]);
    pcVar4 = "\'";
    *param_1 = iVar3;
    break;
  case 1:
  case 0x14:
    uVar5 = param_2[6];
    if (uVar5 == 2) {
      pcVar4 = "lax";
    }
    else if (uVar5 == 3) {
      pcVar4 = "strict";
    }
    else if (uVar5 == 1) {
      pcVar4 = "skip";
    }
    else {
      pcVar4 = "invalid process contents";
    }
    iVar3 = xmlStrdup(pcVar4);
    pcVar4 = " wildcard";
    *param_1 = iVar3;
    break;
  default:
    goto switchD_000789fc_caseD_2;
  case 3:
    if ((int)(param_2[0xc] << 0x1c) < 0) {
      pcVar4 = "";
    }
    else {
      pcVar4 = "local ";
    }
    iVar3 = xmlStrdup(pcVar4);
    uVar5 = param_2[0xc];
    *param_1 = iVar3;
    if ((int)(uVar5 << 0x17) < 0) {
      pcVar4 = "atomic type";
    }
    else if ((int)(uVar5 << 0x19) < 0) {
      pcVar4 = "list type";
    }
    else if ((int)(uVar5 << 0x18) < 0) {
      pcVar4 = "union type";
    }
    else {
      pcVar4 = "simple type";
    }
    iVar3 = xmlStrcat(*param_1,pcVar4);
    uVar5 = param_2[0xc];
    *param_1 = iVar3;
    if ((int)(uVar5 << 0x1c) < 0) {
      iVar3 = xmlStrcat(*param_1,&DAT_000b50b7);
      *param_1 = iVar3;
      iVar3 = xmlStrcat(iVar3,param_2[2]);
      pcVar4 = "\'";
      *param_1 = iVar3;
      break;
    }
    goto LAB_00078c58;
  case 4:
    if ((int)(param_2[0xc] << 0x1c) < 0) {
      pcVar4 = "";
    }
    else {
      pcVar4 = "local ";
    }
    iVar3 = xmlStrdup(pcVar4);
    *param_1 = iVar3;
    iVar3 = xmlStrcat(*param_1,"complex type");
    uVar5 = param_2[0xc];
    *param_1 = iVar3;
    if ((int)(uVar5 << 0x1c) < 0) {
      iVar3 = xmlStrcat(iVar3,&DAT_000b50b7);
      *param_1 = iVar3;
      iVar3 = xmlStrcat(iVar3,param_2[2]);
      pcVar4 = "\'";
      *param_1 = iVar3;
      break;
    }
    goto LAB_00078c58;
  case 5:
  case 6:
  case 7:
  case 0x18:
    FUN_00075afc(param_2);
    iVar3 = xmlStrdup();
    goto LAB_00078b04;
  case 0xd:
    iVar3 = xmlStrdup("element decl.");
    *param_1 = iVar3;
    iVar3 = xmlStrcat(iVar3,&DAT_000b50b7);
    *param_1 = iVar3;
    uVar2 = FUN_00076268(&local_1c,param_2[0xd],param_2[2]);
    iVar3 = xmlStrcat(iVar3,uVar2);
    pcVar4 = "\'";
    *param_1 = iVar3;
    break;
  case 0xe:
    iVar3 = xmlStrdup("attribute decl.");
    *param_1 = iVar3;
    iVar3 = xmlStrcat(iVar3,&DAT_000b50b7);
    *param_1 = iVar3;
    uVar2 = FUN_00076268(&local_1c,param_2[0xe],param_2[2]);
    iVar3 = xmlStrcat(iVar3,uVar2);
    *param_1 = iVar3;
    if (local_1c != 0) {
      (*xmlFree)();
      local_1c = 0;
    }
LAB_00078c06:
    pcVar4 = "\'";
    iVar3 = *param_1;
    break;
  case 0xf:
    FUN_000766b0(param_1,param_2,uVar5 - 1,uVar5,piVar7);
    goto LAB_00078c58;
  case 0x10:
    iVar3 = xmlStrdup("model group def.");
    *param_1 = iVar3;
    iVar3 = xmlStrcat(iVar3,&DAT_000b50b7);
    *param_1 = iVar3;
    uVar2 = FUN_00076430(&local_1c,param_2);
    iVar3 = xmlStrcat(iVar3,uVar2);
    *param_1 = iVar3;
    iVar3 = xmlStrcat(iVar3,&DAT_000b50b8);
    *param_1 = iVar3;
    if (local_1c != 0) {
      (*xmlFree)();
      local_1c = 0;
    }
    goto LAB_00078c58;
  case 0x11:
    FUN_00075afc(param_2);
    iVar3 = xmlStrdup();
    *param_1 = iVar3;
    iVar3 = xmlStrcat(iVar3,&DAT_000b50b7);
    *param_1 = iVar3;
    uVar2 = FUN_00076430(&local_1c,param_2);
    iVar3 = xmlStrcat(iVar3,uVar2);
    *param_1 = iVar3;
    iVar3 = xmlStrcat(iVar3,&DAT_000b50b8);
    *param_1 = iVar3;
    if (local_1c != 0) {
      (*xmlFree)();
      local_1c = 0;
    }
switchD_000789fc_caseD_2:
    if (param_3 == 0) goto LAB_00078c5e;
    if (*(int *)(param_3 + 4) == 2) {
      iVar3 = *(int *)(param_3 + 0x14);
    }
    else {
      iVar3 = param_3;
    }
    iVar1 = xmlStrdup("Element \'");
    iVar6 = *(int *)(iVar3 + 0x24);
    *param_1 = iVar1;
    if (iVar6 == 0) {
      iVar3 = xmlStrcat(iVar1,*(undefined4 *)(iVar3 + 8));
      *param_1 = iVar3;
    }
    else {
      uVar2 = FUN_00076268(&local_1c,*(undefined4 *)(iVar6 + 8),*(undefined4 *)(iVar3 + 8));
      iVar3 = xmlStrcat(iVar1,uVar2);
      *param_1 = iVar3;
      if (local_1c != 0) {
        (*xmlFree)();
        local_1c = 0;
      }
    }
    iVar3 = xmlStrcat(*param_1,&DAT_000b50b8);
    *param_1 = iVar3;
    goto LAB_00078a92;
  case 0x15:
  case 0x16:
  case 0x17:
    if (uVar5 == 0x16) {
      pcVar4 = "unique \'";
    }
    else if (uVar5 == 0x17) {
      pcVar4 = "key \'";
    }
    else {
      pcVar4 = "keyRef \'";
    }
    iVar3 = xmlStrdup(pcVar4);
    *param_1 = iVar3;
    iVar3 = xmlStrcat(*param_1,param_2[4]);
    pcVar4 = "\'";
    *param_1 = iVar3;
    break;
  case 0x19:
    iVar3 = xmlStrdup("attribute use ");
    uVar5 = param_2[3];
    *param_1 = iVar3;
    if (uVar5 != 0) {
      iVar3 = xmlStrcat(iVar3,&DAT_000b50b8);
      uVar5 = param_2[3];
      *param_1 = iVar3;
      uVar2 = FUN_00076430(&local_1c,uVar5);
      iVar3 = xmlStrcat(iVar3,uVar2);
      *param_1 = iVar3;
      if (local_1c != 0) {
        (*xmlFree)();
        local_1c = 0;
      }
      goto LAB_00078c06;
    }
    pcVar4 = "(unknown)";
  }
LAB_00078b00:
  iVar3 = xmlStrcat(iVar3,pcVar4);
LAB_00078b04:
  *param_1 = iVar3;
LAB_00078c58:
  if (param_3 != 0) {
LAB_00078a92:
    if (*(int *)(param_3 + 4) == 2) {
      iVar3 = xmlStrcat(*param_1,", attribute \'");
      iVar1 = *(int *)(param_3 + 0x24);
      *param_1 = iVar3;
      if (iVar1 == 0) {
        iVar3 = xmlStrcat(iVar3,*(undefined4 *)(param_3 + 8));
        *param_1 = iVar3;
      }
      else {
        uVar2 = FUN_00076268(&local_1c,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(param_3 + 8));
        iVar3 = xmlStrcat(iVar3,uVar2);
        *param_1 = iVar3;
        if (local_1c != 0) {
          (*xmlFree)();
          local_1c = 0;
        }
      }
      iVar3 = xmlStrcat(*param_1,&DAT_000b50b8);
      *param_1 = iVar3;
    }
  }
LAB_00078c5e:
  if (local_1c != 0) {
    (*xmlFree)();
  }
  return *param_1;
}
