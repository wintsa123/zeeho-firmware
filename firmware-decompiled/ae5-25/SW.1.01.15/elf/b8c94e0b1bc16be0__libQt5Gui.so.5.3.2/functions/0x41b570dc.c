// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，操作全局量 LAB_41b5710e、LAB_41b57178，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_41b570dc
// 地址：0x41b570dc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b570dc(undefined2 *param_1,int param_2,undefined2 *param_3,int param_4,uint param_5,
                 int param_6,int param_7)

{
  uint uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;

  if (param_7 == 0x100) {
    if ((int)param_5 < 0x41) {
      iVar8 = param_5 + 7;
      if (iVar8 < 0) {
        iVar8 = param_5 + 0xe;
      }
      iVar8 = iVar8 >> 3;
LAB_41b5710e:
      bVar11 = param_6 == 0;
      param_6 = param_6 + -1;
      if (bVar11) {
        return;
      }
      puVar2 = param_1;
      puVar4 = param_1;
      puVar3 = param_1;
      puVar5 = param_3;
      puVar7 = param_3;
      puVar6 = param_3;
      iVar9 = iVar8;
      switch(param_5 & 7) {
      case 1:
        goto switchD_41b57120_caseD_1;
      case 2:
        goto switchD_41b57120_caseD_2;
      case 3:
        goto switchD_41b57120_caseD_3;
      case 4:
        goto switchD_41b57120_caseD_4;
      case 5:
        goto switchD_41b57120_caseD_5;
      case 6:
        goto switchD_41b57120_caseD_6;
      case 7:
        goto switchD_41b57120_caseD_7;
      default:
        goto switchD_41b57120_default;
      }
    }
    while (bVar11 = param_6 != 0, param_6 = param_6 + -1, bVar11) {
      memcpy(param_1,param_3,param_5 << 1);
      param_3 = (undefined2 *)((int)param_3 + param_4);
      param_1 = (undefined2 *)((int)param_1 + param_2);
    }
  }
  else if (param_7 != 0) {
    uVar10 = ((uint)(param_7 * 0xff0000) >> 0x18) + 1;
    uVar1 = (~(param_7 * 0xff >> 8) & 0xffU) + 1;
    while (bVar11 = param_6 != 0, param_6 = param_6 + -1, bVar11) {
      for (iVar8 = 0; iVar8 < (int)param_5; iVar8 = iVar8 + 1) {
        param_1[iVar8] =
             ((ushort)(uVar10 * ((ushort)param_3[iVar8] & 0x7e0) >> 8) & 0x7e0 |
             (ushort)((uVar10 >> 2) * ((ushort)param_3[iVar8] & 0xfffff81f) >> 6) & 0xf81f) +
             ((ushort)((uVar1 >> 2) * ((ushort)param_1[iVar8] & 0xfffff81f) >> 6) & 0xf81f |
             (ushort)(uVar1 * ((ushort)param_1[iVar8] & 0x7e0) >> 8) & 0x7e0);
      }
      param_1 = (undefined2 *)((int)param_1 + param_2);
      param_3 = (undefined2 *)((int)param_3 + param_4);
    }
  }
  return;
switchD_41b57120_caseD_1:
  iVar9 = iVar9 + -1;
  *puVar2 = *puVar5;
  if (iVar9 < 1) goto LAB_41b57178;
  puVar5 = puVar5 + 1;
  puVar2 = puVar2 + 1;
switchD_41b57120_default:
  puVar6 = puVar5 + 1;
  puVar3 = puVar2 + 1;
  *puVar2 = *puVar5;
switchD_41b57120_caseD_7:
  puVar7 = puVar6 + 1;
  puVar4 = puVar3 + 1;
  *puVar3 = *puVar6;
switchD_41b57120_caseD_6:
  puVar5 = puVar7 + 1;
  puVar2 = puVar4 + 1;
  *puVar4 = *puVar7;
switchD_41b57120_caseD_5:
  puVar7 = puVar5 + 1;
  puVar4 = puVar2 + 1;
  *puVar2 = *puVar5;
switchD_41b57120_caseD_4:
  puVar5 = puVar7 + 1;
  puVar2 = puVar4 + 1;
  *puVar4 = *puVar7;
switchD_41b57120_caseD_3:
  puVar7 = puVar5 + 1;
  puVar4 = puVar2 + 1;
  *puVar2 = *puVar5;
switchD_41b57120_caseD_2:
  puVar5 = puVar7 + 1;
  puVar2 = puVar4 + 1;
  *puVar4 = *puVar7;
  goto switchD_41b57120_caseD_1;
LAB_41b57178:
  param_1 = (undefined2 *)((int)param_1 + param_2);
  param_3 = (undefined2 *)((int)param_3 + param_4);
  goto LAB_41b5710e;
}
