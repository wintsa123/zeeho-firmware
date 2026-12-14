// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4000、0x7fff、0x272，返回处理结果。
// 名称：FUN_ram_02d34c52
// 地址：0x2d34c52
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d34c52(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  sVar1 = (short)(param_1 * param_1 + 0x4000 >> 0xf);
  iVar4 = (int)sVar1;
  iVar2 = 0x7fff;
  iVar3 = iVar4 * (short)((short)((int)(iVar4 * ((iVar4 * -0x272 + 0x4000 >> 0xf) + 0x2055U & 0xffff
                                                ) + 0x4000) >> 0xf) + -0x1de3) + 0x4000 >> 0xf;
  if ((0x7fff - iVar4) + iVar3 < 0x7fff) {
    iVar2 = (int)(short)((short)iVar3 + (-0x8000 - sVar1));
  }
  return iVar2;
}
