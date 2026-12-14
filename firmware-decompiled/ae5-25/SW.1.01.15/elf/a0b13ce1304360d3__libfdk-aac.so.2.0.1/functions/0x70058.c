// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099f5c，操作全局量 DAT_000bd36c、LAB_000700d6，根据条件分支处理，包含循环遍历。
// 名称：FUN_00070058
// 地址：0x70058
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00070058(uint *param_1,int param_2,int param_3,short *param_4,short param_5,short param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  short *psVar11;
  short *psVar10;
  bool bVar12;

  iVar8 = (int)param_5;
  uVar1 = (uint)param_6;
  if (param_2 == 0) {
    puVar6 = (uint *)(&DAT_000bd36c + param_3 * 0x7c);
    if (uVar1 == 0) goto LAB_000700d6;
    uVar1 = *(uint *)(&DAT_000bcad0 + *param_4 * 4) & 0xff;
    uVar5 = *(uint *)(&DAT_000bcad0 + *param_4 * 4) >> 8;
  }
  else if (param_2 == 1) {
    puVar6 = (uint *)(&DAT_000bcb6c + param_3 * 0x20);
    if (uVar1 == 0) goto LAB_000700d6;
    uVar1 = *(uint *)(&DAT_000bcad0 + (*param_4 + 0x1f) * 4) & 0xff;
    uVar5 = *(uint *)(&DAT_000bcad0 + (*param_4 + 0x1f) * 4) >> 8;
  }
  else {
    if (uVar1 == 0) {
      puVar6 = (uint *)0x0;
LAB_000700d6:
      uVar5 = uVar1;
      if (iVar8 <= (int)uVar1) {
        return uVar1;
      }
      goto LAB_000700da;
    }
    uVar1 = 0;
    uVar5 = 0;
    puVar6 = (uint *)0x0;
  }
  if (param_1 != (uint *)0x0) {
    uVar2 = param_1[1];
    uVar3 = (&DAT_000c5e24)[uVar1];
    if (uVar2 + uVar1 < 0x20) {
      param_1[1] = uVar2 + uVar1;
      *param_1 = uVar5 & uVar3 | *param_1 << uVar1;
    }
    else {
      uVar3 = uVar3 & uVar5;
      uVar7 = uVar1 + (uVar2 - 0x20);
      uVar5 = 0;
      if (uVar2 != 0) {
        uVar5 = *param_1 << (0x20 - uVar2 & 0xff);
      }
      FUN_00099f5c(param_1 + 2,uVar5 | uVar3 >> (uVar7 & 0xff),0x20);
      *param_1 = uVar3;
      param_1[1] = uVar7;
    }
  }
  uVar5 = 1;
  if (iVar8 < 2) {
    return uVar1;
  }
LAB_000700da:
  psVar10 = param_4 + uVar5;
  do {
    psVar11 = psVar10 + 1;
    iVar9 = (int)*psVar10;
    bVar12 = iVar9 < 0;
    if (iVar9 == 0) {
      uVar2 = *puVar6;
      uVar3 = uVar2 & 0xff;
      uVar7 = (&DAT_000c5e24)[uVar3];
      uVar5 = 0;
      if (param_1 != (uint *)0x0) goto LAB_0007010e;
      uVar2 = uVar1 + uVar3;
    }
    else {
      if (bVar12) {
        iVar9 = -iVar9;
      }
      uVar5 = (uint)bVar12;
      uVar2 = puVar6[iVar9];
      uVar3 = uVar2 & 0xff;
      uVar7 = (&DAT_000c5e24)[uVar3];
      if (param_1 == (uint *)0x0) {
        iVar9 = uVar1 + uVar3;
      }
      else {
LAB_0007010e:
        uVar4 = param_1[1];
        if (uVar3 + uVar4 < 0x20) {
          param_1[1] = uVar3 + uVar4;
          *param_1 = uVar7 & uVar2 >> 8 | *param_1 << uVar3;
        }
        else {
          uVar7 = uVar7 & uVar2 >> 8;
          uVar2 = (uVar4 - 0x20) + uVar3;
          if (uVar4 == 0) {
            uVar4 = 0;
          }
          else {
            uVar4 = *param_1 << (0x20 - uVar4 & 0xff);
          }
          FUN_00099f5c(param_1 + 2,uVar7 >> (uVar2 & 0xff) | uVar4,0x20);
          *param_1 = uVar7;
          param_1[1] = uVar2;
        }
        uVar2 = uVar1 + uVar3;
        if (iVar9 == 0) goto LAB_00070130;
        iVar9 = uVar1 + uVar3;
        uVar1 = param_1[1];
        if (uVar1 + 1 < 0x20) {
          param_1[1] = uVar1 + 1;
          *param_1 = uVar5 | *param_1 << 1;
        }
        else {
          FUN_00099f5c(param_1 + 2,
                       *param_1 << (0x20 - uVar1 & 0xff) | uVar5 >> (uVar1 - 0x1f & 0xff),0x20);
          *param_1 = uVar5;
          param_1[1] = uVar1 - 0x1f;
        }
      }
      uVar2 = iVar9 + 1;
    }
LAB_00070130:
    uVar1 = uVar2;
    psVar10 = psVar11;
    if (psVar11 == param_4 + iVar8) {
      return uVar2;
    }
  } while( true );
}
