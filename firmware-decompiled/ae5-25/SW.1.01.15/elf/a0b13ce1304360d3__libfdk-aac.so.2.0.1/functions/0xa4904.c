// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_000a4858，操作全局量 DAT_000d1022、DAT_000d1034，根据条件分支处理，包含循环遍历。
// 名称：FUN_000a4904
// 地址：0xa4904
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a4904(int param_1,int param_2,uint param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  short sVar7;

  if (param_1 < 1) {
    iVar2 = 0x1f;
    iVar5 = -0x80000000;
  }
  else {
    uVar3 = param_2 - (LZCOUNT(param_1) - 1U);
    iVar2 = -0x80000000 - (param_1 << (LZCOUNT(param_1) - 1U & 0xff));
    sVar7 = -0x8000;
    uVar1 = 0;
    iVar5 = iVar2;
    psVar6 = &DAT_000d1022;
    while( true ) {
      uVar1 = (uint)((uint6)((int6)iVar5 * (int6)sVar7 + (int6)(int)uVar1 * 0x10000) >> 0x10);
      iVar5 = (int)((ulonglong)((longlong)iVar5 * (longlong)iVar2) >> 0x20) << 1;
      if (psVar6 == (short *)&DAT_000d1034) break;
      sVar7 = *psVar6;
      psVar6 = psVar6 + 1;
    }
    iVar5 = (int)((longlong)(int)uVar1 * 0x71547653 + ((ulonglong)uVar1 << 0x20) >> 0x20);
    if (uVar3 == 0) {
      iVar2 = 1;
    }
    else {
      if ((int)uVar3 < 0) {
        uVar1 = ~uVar3;
      }
      else {
        uVar1 = uVar3;
      }
      iVar2 = LZCOUNT(uVar1);
      iVar5 = (iVar5 >> (0x20U - iVar2 & 0xff)) + (uVar3 << (iVar2 - 2U & 0xff));
      iVar2 = 0x21 - iVar2;
    }
  }
  iVar4 = 0;
  if (param_3 != 0) {
    uVar1 = LZCOUNT((param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f)) - 1;
    iVar4 = param_3 << (uVar1 & 0xff);
    param_4 = param_4 - uVar1;
  }
  FUN_000a4858((int)((ulonglong)((longlong)iVar5 * (longlong)iVar4) >> 0x20) << 1,iVar2 + param_4,
               param_5);
  return;
}
