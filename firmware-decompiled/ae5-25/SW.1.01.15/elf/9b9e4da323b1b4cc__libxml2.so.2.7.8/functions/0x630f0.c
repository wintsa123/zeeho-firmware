// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0006183c、xmlXPathNodeSetSort、valuePop、xmlXPathNodeSetMerge、valuePush，操作全局量 LAB_00063292，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000630f0
// 地址：0x630f0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_000630f0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;

  if (*(int *)(param_1 + 8) == 0) {
    iVar8 = *(int *)(param_1 + 0x20);
    iVar3 = 0;
    switch(*param_2) {
    case 0:
      break;
    default:
      iVar3 = FUN_0006183c();
      return iVar3;
    case 7:
      puVar4 = *(undefined4 **)(param_1 + 0xc);
      uVar2 = puVar4[0x12];
      uVar10 = *puVar4;
      uVar9 = puVar4[1];
      uVar7 = puVar4[0x11];
      iVar3 = FUN_000630f0(param_1,param_2[1] * 0x2c + *(int *)(iVar8 + 8),param_3);
      if (*(int *)(param_1 + 8) == 0) {
        piVar6 = *(int **)(param_1 + 0x10);
        if ((((piVar6 != (int *)0x0) && (*piVar6 == 1)) && ((int *)piVar6[1] != (int *)0x0)) &&
           (iVar5 = *(int *)piVar6[1], 0 < iVar5)) {
          if (iVar5 != 1) {
            xmlXPathNodeSetSort();
          }
          piVar6 = *(int **)(*(int *)(param_1 + 0x10) + 4);
          *param_3 = *(undefined4 *)(piVar6[2] + (*piVar6 + 0x3fffffff) * 4);
        }
        puVar4 = *(undefined4 **)(param_1 + 0xc);
        iVar5 = param_2[2];
        *puVar4 = uVar10;
        puVar4[1] = uVar9;
        puVar4[0x11] = uVar7;
        puVar4[0x12] = uVar2;
        iVar8 = FUN_000630f0(param_1,iVar5 * 0x2c + *(int *)(iVar8 + 8),param_3);
        if (*(int *)(param_1 + 8) == 0) {
          if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 1)) {
            iVar5 = valuePop(param_1);
            if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) == 1)) {
              iVar1 = valuePop(param_1);
              uVar2 = xmlXPathNodeSetMerge(*(undefined4 *)(iVar1 + 4),*(undefined4 *)(iVar5 + 4));
              *(undefined4 *)(iVar1 + 4) = uVar2;
              valuePush(param_1,iVar1);
              FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar5);
              if (iVar8 < iVar3) {
                uVar2 = param_2[1];
                param_2[1] = param_2[2];
                param_2[2] = uVar2;
                return iVar3 + iVar8;
              }
              return iVar3 + iVar8;
            }
          }
          xmlXPathErr(param_1,0xb);
          return 0;
        }
      }
      break;
    case 8:
      xmlXPathRoot();
      return 0;
    case 9:
      if ((param_2[1] == -1) ||
         (iVar3 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar8 + 8)),
         *(int *)(param_1 + 8) == 0)) {
        if (param_2[2] != -1) {
          iVar8 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar8 + 8));
          if (*(int *)(param_1 + 8) != 0) {
            return 0;
          }
          iVar3 = iVar3 + iVar8;
        }
        uVar2 = FUN_0005c2a4(*(int *)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
        goto LAB_00063292;
      }
      break;
    case 10:
      if ((param_2[1] == -1) ||
         (iVar3 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar8 + 8)),
         *(int *)(param_1 + 8) == 0)) {
        if (param_2[2] != -1) {
          iVar8 = FUN_0006183c(param_1,param_2[2] * 0x2c + *(int *)(iVar8 + 8));
          if (*(int *)(param_1 + 8) != 0) {
            return 0;
          }
          iVar3 = iVar3 + iVar8;
        }
        *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = 0;
        return iVar3;
      }
      break;
    case 0xb:
      if ((param_2[1] != -1) &&
         (iVar3 = FUN_0006183c(param_1,param_2[1] * 0x2c + *(int *)(iVar8 + 8)),
         *(int *)(param_1 + 8) == 0)) {
        iVar8 = FUN_0006278c(param_1,param_2,0,param_3,0);
        return iVar3 + iVar8;
      }
      break;
    case 0xc:
      uVar2 = FUN_0005d258(*(undefined4 *)(param_1 + 0xc),param_2[6]);
LAB_00063292:
      valuePush(param_1,uVar2);
      return iVar3;
    case 0x12:
      if ((param_2[1] == -1) ||
         (iVar3 = FUN_000630f0(param_1,param_2[1] * 0x2c + *(int *)(iVar8 + 8),param_3),
         *(int *)(param_1 + 8) == 0)) {
        piVar6 = *(int **)(param_1 + 0x10);
        if (piVar6 == (int *)0x0) {
          return iVar3;
        }
        if (*piVar6 != 1) {
          return iVar3;
        }
        if ((int *)piVar6[1] == (int *)0x0) {
          return iVar3;
        }
        if (*(int *)piVar6[1] < 2) {
          return iVar3;
        }
        xmlXPathNodeSetSort();
        return iVar3;
      }
    }
  }
  return 0;
}
