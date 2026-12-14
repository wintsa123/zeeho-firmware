// 功能：统计网络队列已完成的传输字节数并刷新 dynamic_queue_limits：累加 completed 计数、重算最旧完成时间与限流阈值，数值异常时 software_udf 触发 BUG。
// 名称：dql_completed
// 地址：0xc05447c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void dql_completed(int *param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  iVar5 = *param_1;
  iVar6 = param_1[4];
  if ((uint)(iVar5 - iVar6) < param_2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc054487e);
    (*pcVar1)();
  }
  uVar9 = param_1[3];
  iVar4 = iVar6 + param_2;
  iVar10 = param_1[6];
  uVar3 = (iVar5 - iVar6) - uVar9;
  iVar7 = param_1[5];
  uVar3 = uVar3 & ~((int)uVar3 >> 0x1f);
  uVar2 = iVar4 - iVar10;
  if (uVar3 == 0 || iVar5 != iVar4) {
    if (iVar7 == 0) {
      uVar8 = (uint)(iVar6 != iVar10);
      if (iVar5 == iVar4) {
        uVar8 = 0;
      }
      if ((uVar8 & uVar2 >> 0x1f) != 0) {
        uVar2 = uVar9 + param_2 * -2;
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
LAB_c054489c:
        if (uVar2 < (uint)param_1[8]) {
          param_1[8] = uVar2;
        }
        if (param_1[9] + param_1[0xc] + 30000 < 0) {
          iVar6 = param_1[8];
          param_1[8] = -1;
          param_1[9] = -30000;
          uVar2 = uVar9 - iVar6 & ~((int)(uVar9 - iVar6) >> 0x1f);
          goto LAB_c054481a;
        }
      }
    }
    else {
      if (-1 < (int)uVar2) goto LAB_c05447fa;
      if (iVar5 != iVar4 && iVar6 != iVar10) {
        uVar2 = iVar7 + uVar9 + param_2 * -2;
        uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
        uVar8 = param_1[7] - iVar7 & ~(param_1[7] - iVar7 >> 0x1f);
        if (uVar2 < uVar8) {
          uVar2 = uVar8;
        }
        goto LAB_c054489c;
      }
    }
    uVar2 = uVar9;
  }
  else {
LAB_c05447fa:
    if ((int)uVar2 < 0) {
      uVar2 = uVar9;
    }
    else {
      uVar2 = uVar9 + uVar2;
    }
    param_1[8] = -1;
    param_1[9] = -30000;
    uVar2 = uVar2 + iVar7;
  }
LAB_c054481a:
  param_1[4] = iVar4;
  if (uVar2 < (uint)param_1[0xb]) {
    uVar2 = param_1[0xb];
  }
  if ((uint)param_1[10] <= uVar2) {
    uVar2 = param_1[10];
  }
  if (uVar9 != uVar2) {
    param_1[3] = uVar2;
  }
  if (uVar9 != uVar2) {
    uVar3 = 0;
  }
  param_1[1] = uVar2 + iVar4;
  param_1[5] = uVar3;
  param_1[6] = iVar5;
  param_1[7] = param_1[2];
  return;
}
