// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_0001ad40，根据条件分支处理，返回处理结果。
// 名称：FUN_0001b65c
// 地址：0x1b65c
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

int FUN_0001b65c(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;

  uVar6 = 0x1fU - LZCOUNT(param_2) & 0xffff;
  uVar4 = uVar6 - 0xe;
  uVar5 = 0x1fU - LZCOUNT(param_3) & 0xffff;
  uVar8 = uVar5 - 0xe;
  if ((int)uVar4 < 1) {
    uVar6 = 0xe - uVar6;
  }
  iVar7 = uVar4 + uVar8;
  if ((int)uVar4 < 1) {
    sVar1 = (short)(param_2 << (uVar6 & 0xff));
  }
  else {
    sVar1 = (short)(param_2 >> (uVar4 & 0xff));
  }
  if ((int)uVar8 < 1) {
    sVar3 = (short)(param_3 << (0xe - uVar5 & 0xff));
  }
  else {
    sVar3 = (short)(param_3 >> (uVar8 & 0xff));
  }
  iVar2 = (int)sVar1 * (int)sVar3 >> 0xe;
  if (iVar7 * -0x80000000 < 0) {
    if (iVar2 < 0x8000) {
      iVar2 = iVar2 << 1;
      iVar7 = iVar7 + -1;
    }
    else {
      iVar2 = (int)sVar1 * (int)sVar3 >> 0xf;
      iVar7 = iVar7 + 1;
    }
  }
  sVar1 = FUN_0001ad40(iVar2);
  iVar2 = (int)((ulonglong)((longlong)param_1 * (longlong)sVar1) >> 0x10) << 1;
  if (iVar7 < 4) {
    iVar2 = iVar2 << (1U - (iVar7 >> 1) & 0xff);
  }
  else {
    iVar2 = iVar2 >> ((iVar7 >> 1) - 1U & 0xff);
  }
  if (0x7ffe < iVar2) {
    iVar2 = 0x7fff;
  }
  return (int)(short)iVar2;
}
