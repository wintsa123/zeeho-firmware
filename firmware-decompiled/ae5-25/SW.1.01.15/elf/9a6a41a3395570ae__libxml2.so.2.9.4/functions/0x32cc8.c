// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __xmlGenericError、__xmlGenericErrorContext、xmlStrlen、FUN_00032b58，使用字符串 "Entity: line %d:"，并访问全局量 LAB_00032d48，按多分支选择处理路径。
// 名称：FUN_00032cc8
// 地址：0x32cc8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00032cc8(uint *param_1,int param_2,int param_3,code *param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar5;
  undefined1 *puVar4;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int local_cc;
  int local_c4;
  undefined1 auStack_c0 [156];

  if (param_1 == (uint *)0x0) {
    return;
  }
  if (param_4 == (code *)0x0) {
    puVar1 = (undefined4 *)__xmlGenericError();
    param_4 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    param_5 = *puVar1;
  }
  if (param_1[1] == 0) {
    return;
  }
  uVar6 = param_1[0xc];
  iVar7 = 0;
  if (uVar6 != 0) {
    if (*(int *)(uVar6 + 4) == 1) {
      iVar7 = *(int *)(uVar6 + 8);
    }
    else {
      iVar7 = 0;
    }
  }
  uVar6 = param_1[5];
  uVar8 = *param_1;
  uVar3 = param_1[3];
  if (param_2 == 0) {
    local_c4 = 0;
    if (param_1[4] == 0) {
      local_cc = 0;
      if (((uVar6 != 0) && (uVar8 < 0x14)) && ((int)((0xf0012U >> (uVar8 & 0xff)) << 0x1f) < 0)) {
        (*param_4)(param_5,"Entity: line %d: ");
      }
    }
    else {
      (*param_4)(param_5,"%s:%d: ",param_1[4],uVar6);
      local_cc = 0;
    }
LAB_00032d48:
    if (iVar7 != 0) {
LAB_00032d4e:
      (*param_4)(param_5,"element %s: ",iVar7);
    }
    switch(uVar8) {
    case 1:
      goto switchD_00032d62_caseD_1;
    case 3:
      (*param_4)(param_5,"namespace ");
      break;
    case 4:
    case 0x17:
      (*param_4)(param_5,"validity ");
      break;
    case 5:
      (*param_4)(param_5,"HTML parser ");
      break;
    case 6:
      (*param_4)(param_5,"memory ");
      break;
    case 7:
      (*param_4)(param_5,"output ");
      break;
    case 8:
      (*param_4)(param_5,&DAT_000c4460);
      break;
    case 0xb:
      (*param_4)(param_5,"XInclude ");
      break;
    case 0xc:
      (*param_4)(param_5,"XPath ");
      break;
    case 0xd:
      (*param_4)(param_5,"parser ");
      break;
    case 0xe:
      (*param_4)(param_5,"regexp ");
      break;
    case 0x10:
      (*param_4)(param_5,"Schemas parser ");
      break;
    case 0x11:
      (*param_4)(param_5,"Schemas validity ");
      break;
    case 0x12:
      (*param_4)(param_5,"Relax-NG parser ");
      break;
    case 0x13:
      (*param_4)(param_5,"Relax-NG validity ");
      break;
    case 0x14:
      (*param_4)(param_5,"Catalog ");
      break;
    case 0x15:
      (*param_4)(param_5,"C14N ");
      break;
    case 0x16:
      (*param_4)(param_5,"XSLT ");
      break;
    case 0x1a:
      (*param_4)(param_5,"module ");
      break;
    case 0x1b:
      (*param_4)(param_5,"encoding ");
      break;
    case 0x1c:
      (*param_4)(param_5,"schematron ");
      break;
    case 0x1d:
      (*param_4)(param_5,"internal buffer ");
      break;
    case 0x1e:
      (*param_4)(param_5,&DAT_000c4520);
    }
  }
  else {
    local_c4 = *(int *)(param_2 + 0x24);
    local_cc = local_c4;
    if (local_c4 == 0) goto LAB_00032d48;
    iVar2 = *(int *)(local_c4 + 4);
    if (iVar2 != 0) {
      local_c4 = 0;
LAB_00032d34:
      (*param_4)(param_5,"%s:%d: ",iVar2,*(undefined4 *)(local_cc + 0x1c));
      goto LAB_00032d48;
    }
    if (*(int *)(param_2 + 0x28) < 2) {
      local_c4 = 0;
    }
    else {
      local_cc = *(int *)(*(int *)(param_2 + 0x30) + (*(int *)(param_2 + 0x28) + 0x3ffffffe) * 4);
      if (local_cc == 0) goto LAB_00032d48;
      iVar2 = *(int *)(local_cc + 4);
      if (iVar2 != 0) {
        goto LAB_00032d34;
      }
    }
    if (uVar6 == 0 || uVar8 != 1) goto LAB_00032d48;
    (*param_4)(param_5,"Entity: line %d: ",*(undefined4 *)(local_cc + 0x1c));
    if (iVar7 != 0) goto LAB_00032d4e;
switchD_00032d62_caseD_1:
    (*param_4)(param_5,"parser ");
  }
  switch(uVar3) {
  case 0:
    (*param_4)(param_5,": ");
    break;
  case 1:
    (*param_4)(param_5,"warning : ");
    break;
  case 2:
    (*param_4)(param_5,"error : ");
    break;
  case 3:
    (*param_4)(param_5,"error : ");
  }
  if (param_3 == 0) {
    (*param_4)(param_5,"%s\n","out of memory error");
  }
  else {
    iVar7 = xmlStrlen(param_3);
    if ((iVar7 < 1) || (*(char *)(iVar7 + param_3 + -1) == '\n')) {
      (*param_4)(param_5,"%s",param_3);
    }
    else {
      (*param_4)(param_5,"%s\n");
    }
  }
  if ((param_2 != 0) && (FUN_00032b58(local_cc,param_4,param_5), local_c4 != 0)) {
    if (*(int *)(local_c4 + 4) == 0) {
      if (uVar6 != 0 && uVar8 == 1) {
        (*param_4)(param_5,"Entity: line %d: \n",*(undefined4 *)(local_c4 + 0x1c));
      }
    }
    else {
      (*param_4)(param_5,"%s:%d: \n",*(int *)(local_c4 + 4),*(undefined4 *)(local_c4 + 0x1c));
    }
    FUN_00032b58(local_c4,param_4,param_5);
  }
  if ((((uVar8 == 0xc) && (param_1[6] != 0)) && (uVar6 = param_1[9], (int)uVar6 < 100)) &&
     (iVar7 = xmlStrlen(), (int)uVar6 < iVar7)) {
    (*param_4)(param_5,"%s\n",param_1[6]);
    uVar6 = param_1[9];
    if ((int)uVar6 < 1) {
      iVar7 = 1;
      uVar6 = 0;
    }
    else {
      puVar5 = auStack_c0;
      do {
        puVar4 = puVar5 + 1;
        *puVar5 = 0x20;
        puVar5 = puVar4;
      } while (auStack_c0 + uVar6 != puVar4);
      iVar7 = uVar6 + 1;
    }
    auStack_c0[uVar6] = 0x5e;
    auStack_c0[iVar7] = 0;
    (*param_4)(param_5,"%s\n");
  }
  return;
}
