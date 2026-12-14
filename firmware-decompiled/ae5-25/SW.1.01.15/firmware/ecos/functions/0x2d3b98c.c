// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x80000000、0x1fffffff、0xffff，返回处理结果。
// 名称：FUN_ram_02d3b98c
// 地址：0x2d3b98c
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d3b98c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  uVar3 = param_1 * (uint)(-1 < param_1) | -param_1 * (uint)(param_1 < 0);
  if (uVar3 == 0) {
    iVar4 = 0x20;
  }
  else {
    iVar4 = 0;
    for (; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
      iVar4 = iVar4 + 1;
    }
  }
  uVar3 = param_2 * (uint)(-1 < param_2) | -param_2 * (uint)(param_2 < 0);
  uVar2 = param_1 << (iVar4 - 1U & 0x1f);
  if (uVar3 == 0) {
    iVar7 = 0x20;
  }
  else {
    iVar7 = 0;
    for (; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
      iVar7 = iVar7 + 1;
    }
  }
  param_2 = param_2 << (iVar7 - 1U & 0x1f);
  iVar6 = (int)(short)(0x1fffffff / (param_2 >> 0x10));
  iVar1 = ((int)((uVar2 & 0xffff) * iVar6) >> 0x10) + ((int)uVar2 >> 0x10) * iVar6;
  uVar2 = uVar2 + (int)((ulonglong)((longlong)param_2 * (longlong)iVar1) >> 0x20) * -8;
  uVar3 = ((iVar4 + 0x1c) - (iVar7 - 1U)) - param_3;
  iVar1 = iVar1 + ((int)((uVar2 & 0xffff) * iVar6) >> 0x10) + ((int)uVar2 >> 0x10) * iVar6;
  if (-1 < (int)uVar3) {
    if ((int)uVar3 < 0x20) {
      return iVar1 >> (uVar3 & 0x1f);
    }
    return 0;
  }
  uVar3 = -uVar3;
  uVar5 = -0x80000000 >> (uVar3 & 0x1f);
  uVar2 = 0x7fffffff >> (uVar3 & 0x1f);
  if ((int)uVar2 < (int)uVar5) {
    if ((int)uVar5 < iVar1) {
      uVar2 = uVar5;
    }
    else {
      uVar2 = iVar1 * (uint)((int)uVar2 <= iVar1) | uVar2 * (iVar1 < (int)uVar2);
    }
  }
  else if (iVar1 <= (int)uVar2) {
    uVar2 = iVar1 * (uint)((int)uVar5 <= iVar1) | uVar5 * (iVar1 < (int)uVar5);
  }
  return uVar2 << (uVar3 & 0x1f);
}
