// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00099df8
// 地址：0x99df8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00099df8(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = param_1[3] + 0x20;
  uVar4 = param_1[3] + 0x1fU >> 3;
  param_1[3] = param_1[6] - 1U & uVar5;
  *param_1 = *param_1 + -0x20;
  if ((uint)param_1[6] < uVar5) {
    iVar2 = param_1[4];
    uVar3 = param_1[5] - 1;
    uVar5 = uVar5 & 7;
    uVar1 = (uint)*(byte *)(iVar2 + (uVar4 - 2 & uVar3)) << 0x10 |
            (uint)*(byte *)(iVar2 + (uVar4 - 3 & uVar3)) << 0x18 |
            (uint)*(byte *)(iVar2 + (uVar4 & uVar3)) |
            (uint)*(byte *)(iVar2 + (uVar4 - 1 & uVar3)) << 8;
    if (uVar5 != 0) {
      return (uint)*(byte *)(iVar2 + (uVar4 - 4 & uVar3)) << uVar5 + 0x18 |
             uVar1 >> (8 - uVar5 & 0xff);
    }
  }
  else {
    uVar5 = uVar5 & 7;
    iVar2 = param_1[4] + uVar4;
    uVar1 = (uint)*(byte *)(iVar2 + -2) << 0x10 | (uint)*(byte *)(iVar2 + -3) << 0x18 |
            (uint)*(byte *)(param_1[4] + uVar4) | (uint)*(byte *)(iVar2 + -1) << 8;
    if (uVar5 != 0) {
      uVar1 = (uint)*(byte *)(iVar2 + -4) << uVar5 + 0x18 | uVar1 >> (8 - uVar5 & 0xff);
    }
  }
  return uVar1;
}
