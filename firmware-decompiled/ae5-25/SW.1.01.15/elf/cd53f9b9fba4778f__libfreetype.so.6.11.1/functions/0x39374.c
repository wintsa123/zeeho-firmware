// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00052330、LAB_0003939e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00039374
// 地址：0x39374
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00039374(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined *puVar5;
  short sVar6;
  bool bVar7;

  if (param_1 == (byte *)0x0) {
    return 0;
  }
  uVar4 = (uint)*param_1;
  if (uVar4 == 0) {
    return 0;
  }
  bVar7 = uVar4 == 0x2d;
  if (bVar7) {
    uVar4 = (uint)param_1[1];
    param_1 = param_1 + 1;
  }
  if (uVar4 == 0x30) {
    uVar2 = (uint)param_1[1];
    if ((uVar2 & 0xdf) == 0x58) {
      param_1 = param_1 + 2;
      uVar4 = (uint)*param_1;
      sVar6 = 0x10;
      puVar5 = &DAT_00052330;
      goto LAB_0003939e;
    }
    sVar6 = 10;
    puVar5 = &DAT_00052350;
  }
  else {
    sVar6 = 10;
    puVar5 = &DAT_00052350;
LAB_0003939e:
    if (((int)(uint)(byte)puVar5[uVar4 >> 3] >> (uVar4 & 7) & 1U) == 0) {
      iVar1 = 0;
      goto LAB_000393ea;
    }
    uVar2 = (uint)param_1[1];
  }
  param_1 = param_1 + 1;
  iVar1 = 0;
  while (uVar3 = uVar2,
        iVar1 = (int)(short)((short)iVar1 * sVar6 + (ushort)(byte)(&DAT_00052370)[uVar4]),
        ((int)(uint)(byte)puVar5[uVar3 >> 3] >> (uVar3 & 7)) << 0x1f < 0) {
    param_1 = param_1 + 1;
    uVar4 = uVar3;
    uVar2 = (uint)*param_1;
  }
LAB_000393ea:
  if (bVar7) {
    iVar1 = (int)(short)-(short)iVar1;
  }
  return iVar1;
}
