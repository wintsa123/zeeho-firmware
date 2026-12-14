// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_000367e4、LAB_00036804，根据条件分支处理，包含循环遍历。
// 名称：FUN_00036788
// 地址：0x36788
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00036788(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  uint *puVar11;

  if (param_4 < 1) {
    return;
  }
  piVar2 = param_2 + -1;
  piVar10 = param_3 + param_4;
  puVar11 = (uint *)(param_5 + -4);
  puVar9 = puVar11;
  do {
    while( true ) {
      iVar3 = *param_3;
      param_3 = param_3 + 1;
      piVar2 = piVar2 + 1;
      uVar8 = *piVar2 - 3;
      if (*param_3 <= iVar3) break;
      uVar6 = 0;
      piVar4 = (int *)(param_1 + iVar3 * 4);
      do {
        piVar5 = piVar4 + 1;
        if ((int)uVar8 < 1) {
          iVar3 = *piVar4 >> (3U - *piVar2 & 0xff);
        }
        else {
          iVar3 = *piVar4 << (uVar8 & 0xff);
        }
        uVar6 = (uint)((longlong)iVar3 * (longlong)iVar3 + ((ulonglong)uVar6 << 0x20) >> 0x20);
        piVar4 = piVar5;
      } while ((int *)(param_1 + *param_3 * 4) != piVar5);
      puVar9 = puVar9 + 1;
      *puVar9 = uVar6;
      if (param_3 == piVar10) goto LAB_000367e4;
    }
    puVar9 = puVar9 + 1;
    *puVar9 = 0;
  } while (param_3 != piVar10);
LAB_000367e4:
  piVar2 = param_2;
  do {
    while( true ) {
      piVar10 = piVar2 + 1;
      puVar11 = puVar11 + 1;
      uVar6 = *puVar11;
      iVar3 = (*piVar2 + -3) * 2;
      uVar8 = iVar3 - 1;
      iVar7 = LZCOUNT(uVar6 ^ (int)uVar6 >> 0x1f);
      if (0x1e < (int)uVar8) {
        uVar8 = 0x1f;
      }
      if ((int)uVar8 < -0x1f) {
        uVar8 = 0xffffffe1;
      }
      piVar2 = piVar10;
      if (iVar3 < 2) break;
      uVar1 = (int)uVar6 >> (uVar8 & 0xff);
      if (0x20 - iVar7 <= (int)uVar8) {
        uVar8 = 0;
        goto LAB_00036804;
      }
LAB_00036846:
      if ((int)uVar1 < -0x7fffffff) {
        uVar1 = 0x80000001;
      }
      *puVar11 = uVar1;
      if (param_2 + param_4 == piVar10) {
        return;
      }
    }
    uVar1 = uVar6 << (-uVar8 & 0xff);
    if ((int)-uVar8 < iVar7) goto LAB_00036846;
    if ((int)uVar6 < 1) {
      uVar8 = 0x80000001;
    }
    else {
      uVar8 = 0x7fffffff;
    }
LAB_00036804:
    *puVar11 = uVar8;
    if (param_2 + param_4 == piVar10) {
      return;
    }
  } while( true );
}
