// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00052330、LAB_0003945e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00039430
// 地址：0x39430
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FUN_00039430(byte *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined *puVar4;
  int iVar5;
  bool bVar6;

  if (param_1 == (byte *)0x0) {
    return 0;
  }
  uVar2 = (uint)*param_1;
  if (uVar2 == 0) {
    return 0;
  }
  bVar6 = uVar2 == 0x2d;
  if (bVar6) {
    uVar2 = (uint)param_1[1];
    param_1 = param_1 + 1;
  }
  if (uVar2 == 0x30) {
    uVar3 = (uint)param_1[1];
    if ((uVar3 & 0xdf) == 0x58) {
      param_1 = param_1 + 2;
      uVar2 = (uint)*param_1;
      iVar5 = 0x10;
      puVar4 = &DAT_00052330;
      goto LAB_0003945e;
    }
    iVar5 = 10;
    puVar4 = &DAT_00052350;
  }
  else {
    iVar5 = 10;
    puVar4 = &DAT_00052350;
LAB_0003945e:
    iVar1 = 0;
    if (((int)(uint)(byte)puVar4[uVar2 >> 3] >> (uVar2 & 7) & 1U) == 0) goto LAB_0003949e;
    uVar3 = (uint)param_1[1];
  }
  param_1 = param_1 + 1;
  iVar1 = 0;
  while (iVar1 = iVar5 * iVar1 + (uint)(byte)(&DAT_00052370)[uVar2],
        ((int)(uint)(byte)puVar4[uVar3 >> 3] >> (uVar3 & 7)) << 0x1f < 0) {
    param_1 = param_1 + 1;
    uVar2 = uVar3;
    uVar3 = (uint)*param_1;
  }
LAB_0003949e:
  if (bVar6) {
    iVar1 = -iVar1;
  }
  return iVar1;
}
