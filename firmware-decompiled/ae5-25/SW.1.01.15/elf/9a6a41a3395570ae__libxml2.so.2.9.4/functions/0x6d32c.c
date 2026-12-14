// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、__xmlGenericError、__xmlGenericErrorContext、valuePush、xmlXPathNumberFunction，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_0006d4dc，按多分支选择处理路径。
// 名称：FUN_0006d32c
// 地址：0x6d32c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0006d32c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  double dVar6;
  double dVar7;

  switch(*param_2) {
  case 2:
    switch(*param_3) {
    case 2:
      uVar3 = (uint)(param_2[2] == param_3[2]);
      break;
    case 3:
      dVar6 = *(double *)(param_3 + 4);
      uVar3 = param_2[2];
LAB_0006d4dc:
      uVar4 = (uint)NAN(dVar6);
      if (dVar6 == 0.0) {
        uVar4 = 1;
      }
      uVar3 = (uint)((uVar4 ^ 1) == uVar3);
      break;
    case 4:
      iVar2 = 0;
      if (((char *)param_3[6] != (char *)0x0) && (iVar2 = 0, *(char *)param_3[6] != '\0')) {
        iVar2 = 1;
      }
      uVar3 = (uint)(param_2[2] == iVar2);
      break;
    case 5:
    case 6:
    case 7:
    case 8:
      puVar1 = (undefined4 *)__xmlGenericError();
      uVar3 = 0;
      pcVar5 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","xpath.c",0x1b4e);
      break;
    default:
      goto switchD_0006d340_default;
    }
    goto LAB_0006d36a;
  case 3:
    switch(*param_3) {
    case 2:
      dVar6 = *(double *)(param_2 + 4);
      uVar3 = param_3[2];
      goto LAB_0006d4dc;
    case 3:
      goto switchD_0006d3a2_caseD_3;
    case 4:
      goto switchD_0006d3a2_caseD_4;
    case 5:
    case 6:
    case 7:
    case 8:
      puVar1 = (undefined4 *)__xmlGenericError();
      uVar3 = 0;
      pcVar5 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","xpath.c",0x1b87);
      goto LAB_0006d36a;
    default:
      break;
    }
  case 4:
    switch(*param_3) {
    case 2:
      iVar2 = 0;
      if (((char *)param_2[6] != (char *)0x0) && (iVar2 = 0, *(char *)param_2[6] != '\0')) {
        iVar2 = 1;
      }
      uVar3 = (uint)(param_3[2] == iVar2);
      break;
    case 3:
      valuePush();
      xmlXPathNumberFunction(param_1,1);
      param_2 = (undefined4 *)valuePop(param_1);
      goto switchD_0006d3a2_caseD_3;
    case 4:
      uVar3 = xmlStrEqual(param_2[6],param_3[6]);
      break;
    case 5:
    case 6:
    case 7:
    case 8:
      puVar1 = (undefined4 *)__xmlGenericError();
      uVar3 = 0;
      pcVar5 = (code *)*puVar1;
      puVar1 = (undefined4 *)__xmlGenericErrorContext();
      (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","xpath.c",0x1bc4);
      break;
    default:
      goto switchD_0006d340_default;
    }
    goto LAB_0006d36a;
  case 5:
  case 6:
  case 7:
  case 8:
    puVar1 = (undefined4 *)__xmlGenericError();
    uVar3 = 0;
    pcVar5 = (code *)*puVar1;
    puVar1 = (undefined4 *)__xmlGenericErrorContext();
    (*pcVar5)(*puVar1,"Unimplemented block at %s:%d\n","xpath.c",0x1bcf);
    goto LAB_0006d36a;
  }
switchD_0006d340_default:
  uVar3 = 0;
LAB_0006d36a:
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),param_2);
  FUN_0006ab20(*(undefined4 *)(param_1 + 0xc),param_3);
  return uVar3;
switchD_0006d3a2_caseD_4:
  valuePush(param_1,param_3);
  xmlXPathNumberFunction(param_1,1);
  param_3 = (undefined4 *)valuePop(param_1);
switchD_0006d3a2_caseD_3:
  dVar6 = *(double *)(param_2 + 4);
  if ((!NAN(dVar6)) && (dVar7 = *(double *)(param_3 + 4), !NAN(dVar7))) {
    if (ABS(dVar6) <= 1.79769313486232e+308) {
      if (ABS(dVar7) <= 1.79769313486232e+308) {
        uVar3 = (uint)(dVar6 == dVar7);
        goto LAB_0006d36a;
      }
    }
    else if (dVar6 <= 0.0) {
      if (1.79769313486232e+308 < ABS(dVar7)) {
        uVar3 = (uint)(dVar7 <= 0.0);
        goto LAB_0006d36a;
      }
    }
    else if (1.79769313486232e+308 < ABS(dVar7)) {
      uVar3 = (uint)(0.0 < dVar7);
      goto LAB_0006d36a;
    }
  }
  goto switchD_0006d340_default;
}
