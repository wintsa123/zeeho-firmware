// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ad40、LZCOUNT，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e6d0
// 地址：0x1e6d0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001e6d0(short *param_1,int param_2,short param_3)

{
  int iVar1;
  short sVar2;
  int iVar3;
  short *psVar5;
  short *psVar4;

  if (param_2 < 1) {
    FUN_0001ad40(0x4000);
    return;
  }
  iVar3 = 0;
  psVar4 = param_1;
  do {
    psVar5 = psVar4 + 1;
    iVar3 = (int)*psVar4 * (int)*psVar4 + iVar3;
    psVar4 = psVar5;
  } while (psVar5 != param_1 + param_2);
  iVar3 = iVar3 + 1;
  iVar1 = 0x1f - LZCOUNT(iVar3) >> 1;
  if (0x1f - LZCOUNT(iVar3) < 0x10) {
    iVar3 = iVar3 << (iVar1 * -2 + 0xeU & 0xff);
  }
  else {
    iVar3 = iVar3 >> ((iVar1 + -7) * 2 & 0xffU);
  }
  sVar2 = FUN_0001ad40(iVar3);
  psVar4 = param_1;
  do {
    psVar5 = psVar4 + 1;
    *psVar4 = (short)((int)(short)((uint)(((int)sVar2 * (int)param_3 + 0x4000) * 2) >> 0x10) *
                      (int)*psVar4 + ((1 << (iVar1 + 1U & 0xff)) >> 1) >> (iVar1 + 1U & 0xff));
    psVar4 = psVar5;
  } while (psVar5 != param_1 + param_2);
  return;
}
