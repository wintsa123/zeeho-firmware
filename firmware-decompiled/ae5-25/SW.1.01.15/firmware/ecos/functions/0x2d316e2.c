// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x7fff、0x80000000、0xffff，返回处理结果。
// 名称：FUN_ram_02d316e2
// 地址：0x2d316e2
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d316e2(uint param_1)

{
  int iVar1;
  short sVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 0) {
    return -0x7fff;
  }
  iVar1 = 0;
  for (uVar3 = param_1; (uVar3 & 0x80000000) == 0; uVar3 = uVar3 << 1 | 1) {
    iVar1 = iVar1 + 1;
  }
  uVar3 = 0x1fU - iVar1 & 0xffff;
  if (uVar3 < 0x10) {
    sVar2 = (short)(param_1 << (0xf - uVar3 & 0x1f));
  }
  else {
    sVar2 = (short)((int)param_1 >> (uVar3 - 0xf & 0x1f));
  }
  iVar4 = (int)(short)(sVar2 + 0x4000);
  return (int)(short)(((short)((short)((int)(iVar4 * (((short)((short)((int)(((iVar4 * -0x579 >> 0xf
                                                                              ) + 0x9f1U & 0xffff) *
                                                                            iVar4) >> 0xf) + -0x1461
                                                              ) * iVar4 >> 0xf) + 0x3d82U & 0xffff))
                                      >> 0xf) + -0x1a89) >> 4) + (0x12 - (short)iVar1) * 0x400);
}
