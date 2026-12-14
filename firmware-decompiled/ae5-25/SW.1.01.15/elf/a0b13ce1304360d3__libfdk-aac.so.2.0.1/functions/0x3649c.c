// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT，操作全局量 LAB_00036608、DAT_000b8fd4，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003649c
// 地址：0x3649c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0003649c(int param_1,int *param_2,int *param_3,int param_4,int *param_5,int *param_6,
                int param_7)

{
  int iVar1;
  int *piVar3;
  int *piVar2;
  uint uVar4;
  int iVar5;
  short *psVar6;
  short sVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int local_40;
  int *local_2c;

  local_2c = param_2;
  if (0 < param_4) {
    piVar11 = param_2 + -1;
    iVar10 = -0x80000000;
    iVar13 = 0;
    local_40 = 0;
    piVar9 = param_6;
    do {
      iVar1 = *param_3;
      piVar11 = piVar11 + 1;
      param_3 = param_3 + 1;
      uVar8 = *piVar11 - 4U & ~((int)(*piVar11 - 4U) >> 0x1f);
      if (iVar1 < *param_3) {
        uVar4 = 0;
        piVar2 = (int *)(param_1 + iVar1 * 4);
        do {
          piVar3 = piVar2 + 1;
          iVar1 = *piVar2 << (uVar8 & 0xff);
          uVar4 = (uint)((longlong)iVar1 * (longlong)iVar1 + ((ulonglong)uVar4 << 0x20) >> 0x20);
          piVar2 = piVar3;
        } while ((int *)(param_1 + *param_3 * 4) != piVar3);
        iVar1 = uVar4 * 2;
        param_5[iVar13] = iVar1;
        piVar2 = piVar9;
        if (iVar1 < 1) goto LAB_00036608;
        sVar7 = -0x8000;
        psVar6 = (short *)&DAT_000b8fd4;
        iVar5 = -0x80000000 - (iVar1 << (LZCOUNT(iVar1) - 1U & 0xff));
        uVar12 = 1 - LZCOUNT(iVar1);
        uVar4 = 0;
        iVar1 = iVar5;
        while( true ) {
          psVar6 = psVar6 + 1;
          uVar4 = (uint)((uint6)((int6)iVar1 * (int6)sVar7 + (int6)(int)uVar4 * 0x10000) >> 0x10);
          iVar1 = (int)((ulonglong)((longlong)iVar1 * (longlong)iVar5) >> 0x20) << 1;
          if (psVar6 == (short *)&UNK_000b8fe8) break;
          sVar7 = *psVar6;
        }
        iVar1 = (int)((longlong)(int)uVar4 * 0x71547653 + ((ulonglong)uVar4 << 0x20) >> 0x20);
        if (uVar12 == 0) {
          uVar4 = 5;
LAB_000365f4:
          iVar1 = iVar1 >> (uVar4 & 0xff);
        }
        else {
          if ((int)uVar12 < 0) {
            uVar4 = ~uVar12;
          }
          else {
            uVar4 = uVar12;
          }
          iVar5 = LZCOUNT(uVar4);
          iVar1 = (iVar1 >> (0x20U - iVar5 & 0xff)) + (uVar12 << (iVar5 - 2U & 0xff));
          if ((int)(0x1bU - iVar5) < 1) {
            uVar4 = iVar5 - 0x1b;
            goto LAB_000365f4;
          }
          iVar1 = iVar1 << (0x1bU - iVar5 & 0xff);
        }
        if (iVar1 == -0x80000000) {
          *piVar9 = -0x80000000;
        }
        else {
          iVar1 = iVar1 + uVar8 * -0x4000000;
          *piVar9 = iVar1;
          if (iVar10 < iVar1) {
            local_40 = iVar13;
            iVar10 = iVar1;
          }
        }
      }
      else {
        param_5[iVar13] = 0;
        piVar2 = param_6 + iVar13;
LAB_00036608:
        *piVar2 = -0x80000000;
      }
      iVar13 = iVar13 + 1;
      piVar9 = piVar9 + 1;
    } while (param_4 != iVar13);
    local_2c = param_2 + local_40;
    param_5 = param_5 + local_40;
  }
  if (-1 < *local_2c + -4) {
    param_7 = param_7 - (*local_2c + -4);
  }
  uVar8 = param_7 * 2;
  if ((int)uVar8 < -0x1f) {
    uVar8 = 0xffffffe1;
  }
  if (param_7 < 1) {
    iVar10 = *param_5 >> (-uVar8 & 0xff);
  }
  else {
    iVar10 = *param_5 << (uVar8 & 0xff);
  }
  return iVar10;
}
