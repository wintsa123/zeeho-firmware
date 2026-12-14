// 功能：内部函数：作为内部辅助例程执行数据处理；调用 NAN、__xmlGenericError、__xmlGenericErrorContext、valuePush、xmlXPathNumberFunction，使用字符串 "Unimplemented block at %s:%d "，并访问全局量 LAB_0005ec8e，按多分支选择处理路径。
// 名称：FUN_0005ec44
// 地址：0x5ec44
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_0005ec44(int param_1,undefined4 *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int extraout_r3;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  bool bVar7;
  double dVar8;
  double dVar9;

  switch(*param_2) {
  case 2:
    switch(*param_3) {
    case 2:
      uVar5 = param_2[2];
      uVar4 = param_3[2];
      break;
    case 3:
      dVar9 = *(double *)(param_3 + 4);
      uVar5 = param_2[2];
LAB_0005ec8e:
      if (NAN(dVar9)) {
        uVar4 = 0;
      }
      else {
        uVar4 = (uint)(dVar9 != 0.0);
      }
      break;
    case 4:
      uVar4 = 0;
      if (((char *)param_3[6] != (char *)0x0) && (uVar4 = 0, *(char *)param_3[6] != '\0')) {
        uVar4 = 1;
      }
      uVar5 = param_2[2];
      break;
    case 5:
    case 6:
    case 7:
    case 8:
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      uVar3 = 0x1ad6;
      goto LAB_0005ecce;
    default:
      goto switchD_0005ec54_default;
    }
LAB_0005ec7e:
    bVar7 = uVar5 == uVar4;
    goto LAB_0005ec80;
  case 3:
    switch(*param_3) {
    case 2:
      dVar9 = *(double *)(param_2 + 4);
      uVar5 = param_3[2];
      goto LAB_0005ec8e;
    case 3:
      goto switchD_0005ecde_caseD_3;
    case 4:
      goto switchD_0005ecde_caseD_4;
    case 5:
    case 6:
    case 7:
    case 8:
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      uVar3 = 0x1b0f;
      goto LAB_0005ecce;
    default:
      break;
    }
  case 4:
    switch(*param_3) {
    case 2:
      uVar4 = 0;
      if (((char *)param_2[6] != (char *)0x0) && (uVar4 = 0, *(char *)param_2[6] != '\0')) {
        uVar4 = 1;
      }
      uVar5 = param_3[2];
      goto LAB_0005ec7e;
    case 3:
      valuePush();
      xmlXPathNumberFunction(param_1,1);
      param_2 = (undefined4 *)valuePop(param_1);
      goto switchD_0005ecde_caseD_3;
    case 4:
      uVar4 = xmlStrEqual(param_2[6],param_3[6],param_3,*param_3 + -2,param_4);
      goto LAB_0005ed8a;
    case 5:
    case 6:
    case 7:
    case 8:
      puVar2 = (undefined4 *)__xmlGenericError();
      pcVar6 = (code *)*puVar2;
      puVar2 = (undefined4 *)__xmlGenericErrorContext();
      uVar3 = 0x1b4c;
      goto LAB_0005ecce;
    }
    break;
  case 5:
  case 6:
  case 7:
  case 8:
    puVar2 = (undefined4 *)__xmlGenericError();
    pcVar6 = (code *)*puVar2;
    puVar2 = (undefined4 *)__xmlGenericErrorContext();
    uVar3 = 6999;
LAB_0005ecce:
    (*pcVar6)(*puVar2,"Unimplemented block at %s:%d\n","xpath.c",uVar3);
  }
switchD_0005ec54_default:
  uVar4 = 0;
LAB_0005ed8a:
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),param_2);
  FUN_0005c024(*(undefined4 *)(param_1 + 0xc),param_3);
  return uVar4;
switchD_0005ecde_caseD_4:
  valuePush(param_1,param_3);
  xmlXPathNumberFunction(param_1,1);
  param_3 = (int *)valuePop(param_1);
switchD_0005ecde_caseD_3:
  dVar9 = *(double *)(param_2 + 4);
  if ((NAN(dVar9)) || (dVar8 = *(double *)(param_3 + 4), NAN(dVar8))) goto switchD_0005ec54_default;
  FUN_00059130(SUB84(dVar9,0));
  iVar1 = FUN_00059130(SUB84(dVar8,0));
  if (extraout_r3 == 1) {
    bVar7 = iVar1 == 1;
  }
  else {
    if (extraout_r3 != -1) {
      if ((iVar1 != 1) && (iVar1 != -1)) {
        uVar4 = (uint)(dVar9 == dVar8);
        goto LAB_0005ed8a;
      }
      goto switchD_0005ec54_default;
    }
    bVar7 = iVar1 == -1;
  }
LAB_0005ec80:
  uVar4 = (uint)bVar7;
  goto LAB_0005ed8a;
}
