// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004511c、FUN_00045238、LZCOUNT，操作全局量 LAB_0004544a、LAB_0004545a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00045394
// 地址：0x45394
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00045394(int *param_1,short *param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  short *psVar9;
  int local_2c [2];

  if (0 < param_3) {
    iVar6 = 0;
    psVar3 = param_2;
    do {
      while( true ) {
        FUN_0004511c(param_4,1,param_1,psVar3,param_5);
        sVar1 = *psVar3;
        psVar9 = psVar3 + 1;
        if (sVar1 < 0) {
          sVar1 = -sVar1;
        }
        if (0x1fff < sVar1) {
          return 0;
        }
        FUN_00045238(param_4,psVar3,local_2c);
        iVar4 = *param_1 >> 1;
        iVar7 = local_2c[0];
        if (local_2c[0] < 0) {
          iVar7 = -local_2c[0];
        }
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        iVar2 = iVar7 - iVar4;
        if (iVar2 < 0) {
          iVar2 = -iVar2;
        }
        psVar3 = psVar9;
        if (iVar4 != iVar7) break;
        uVar5 = 2;
LAB_0004544a:
        iVar6 = iVar6 + (((int)((ulonglong)((longlong)iVar2 * (longlong)iVar2) >> 0x20) << 1) <<
                        (uVar5 & 0xff));
        param_1 = param_1 + 1;
        if (param_2 + param_3 == psVar9) goto LAB_0004545a;
      }
      iVar4 = LZCOUNT(iVar2);
      iVar7 = iVar2 << (iVar4 - 1U & 0xff);
      uVar5 = (iVar4 + -2) * 2;
      if ((int)(iVar4 - 1U) < 1) {
        iVar2 = iVar2 >> (1U - iVar4 & 0xff);
        uVar5 = iVar4 * -2 + 4;
        goto LAB_0004544a;
      }
      if (0x1e < (int)uVar5) {
        uVar5 = 0x1f;
      }
      iVar6 = iVar6 + (((int)((ulonglong)((longlong)iVar7 * (longlong)iVar7) >> 0x20) << 1) >>
                      (uVar5 & 0xff));
      param_1 = param_1 + 1;
    } while (param_2 + param_3 != psVar9);
LAB_0004545a:
    if (0 < iVar6) {
      iVar7 = -0x80000000 - (iVar6 << (LZCOUNT(iVar6) - 1U & 0xff));
      uVar8 = 1 - LZCOUNT(iVar6);
      sVar1 = -0x8000;
      uVar5 = 0;
      psVar3 = &DAT_000b9b3a;
      iVar6 = iVar7;
      while( true ) {
        uVar5 = (uint)((uint6)((int6)iVar6 * (int6)sVar1 + (int6)(int)uVar5 * 0x10000) >> 0x10);
        iVar6 = (int)((ulonglong)((longlong)iVar6 * (longlong)iVar7) >> 0x20) << 1;
        if (psVar3 == (short *)&DAT_000b9b4c) break;
        sVar1 = *psVar3;
        psVar3 = psVar3 + 1;
      }
      iVar6 = (int)((longlong)(int)uVar5 * 0x71547653 + ((ulonglong)uVar5 << 0x20) >> 0x20);
      if (uVar8 == 0) {
        uVar5 = 5;
      }
      else {
        if ((int)uVar8 < 0) {
          uVar5 = ~uVar8;
        }
        else {
          uVar5 = uVar8;
        }
        iVar7 = LZCOUNT(uVar5);
        iVar6 = (iVar6 >> (0x20U - iVar7 & 0xff)) + (uVar8 << (iVar7 - 2U & 0xff));
        if (0 < (int)(0x1bU - iVar7)) {
          return iVar6 << (0x1bU - iVar7 & 0xff);
        }
        uVar5 = iVar7 - 0x1b;
      }
      return iVar6 >> (uVar5 & 0xff);
    }
  }
  return -0x80000000;
}
