// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0x40000000、0x80000000、0x8000，返回处理结果。
// 名称：FUN_ram_02d34d38
// 地址：0x2d34d38
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d34d38(uint param_1)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  int iVar4;

  iVar3 = 0;
  if (param_1 != 0) {
    if ((int)param_1 < 0x40000000) {
      iVar3 = 0;
      for (uVar1 = param_1; (uVar1 & 0x80000000) == 0; uVar1 = uVar1 << 1 | 1) {
        iVar3 = iVar3 + 1;
      }
      iVar4 = 0x1f - iVar3 >> 1;
      iVar3 = iVar4 + -7;
      if (iVar3 < 1) {
        sVar2 = (short)(param_1 << (iVar3 * -2 & 0x1fU));
      }
      else {
        sVar2 = (short)((int)param_1 >> (iVar3 * 2 & 0x1fU));
      }
      iVar3 = (int)(short)(sVar2 + -0x8000);
      iVar3 = (int)(short)((short)((int)(iVar3 * (((short)((short)((int)(((iVar3 * -0x298 >> 0xf) +
                                                                          0x6a3U & 0xffff) * iVar3)
                                                                  >> 0xf) + -0xbc3) * iVar3 >> 0xf)
                                                  + 0x2d29U & 0xffff)) >> 0xf) + 0x5a87);
      if ((int)(0xeU - iVar4) < 1) {
        return iVar3 << (iVar4 - 0xeU & 0x1f);
      }
      return iVar3 >> (0xeU - iVar4 & 0x1f);
    }
    iVar3 = 0x7fff;
  }
  return iVar3;
}
