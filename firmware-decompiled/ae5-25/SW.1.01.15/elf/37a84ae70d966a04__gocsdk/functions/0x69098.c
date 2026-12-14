// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1f00、0xffff0000、0xff000000，返回处理结果。
// 名称：FUN_00069098
// 地址：0x69098
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00069098(uint param_1,short param_2)

{
  short sVar1;
  int iVar2;
  ushort uVar4;
  uint uVar3;

  if (param_1 == 0) {
    sVar1 = 0x1f00;
    uVar4 = 0;
  }
  else {
    if ((param_1 & 0xffff0000) == 0) {
      iVar2 = 0x10;
    }
    else {
      iVar2 = 0;
    }
    uVar3 = param_1 << iVar2;
    if ((uVar3 & 0xff000000) == 0) {
      iVar2 = iVar2 + 8;
      uVar3 = param_1 << iVar2;
    }
    if ((uVar3 & 0xf0000000) == 0) {
      iVar2 = iVar2 + 4;
      uVar3 = param_1 << iVar2;
    }
    if ((uVar3 & 0xc0000000) == 0) {
      iVar2 = iVar2 + 2;
      uVar3 = param_1 << iVar2;
    }
    if (-1 < (int)uVar3) {
      iVar2 = iVar2 + 1;
      uVar3 = param_1 << iVar2;
    }
    uVar4 = (ushort)(uVar3 >> 0x10);
    sVar1 = (short)((0x1fU - iVar2 & 0xff) << 8);
  }
  return (int)(short)(sVar1 + param_2 * -0x100 + 0x380 + ((uVar4 & 0x7fff) >> 7));
}
