// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dfef6e、FUN_ram_02d10b6c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dfef82
// 地址：0x2dfef82
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dfef82(undefined4 param_1,undefined4 param_2,short param_3)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  int unaff_gp;
  int local_34;

  iVar3 = *(int *)(unaff_gp + -0x1e1a8);
  uVar1 = *(ushort *)(iVar3 + 0x24);
  iVar3 = *(int *)(iVar3 + 0x30) - *(int *)(iVar3 + 0x2c);
  local_34 = 0;
  FUN_ram_02dfef6e(&local_34);
  uVar7 = uVar1 + 0x7f & 0xffffff80;
  if (local_34 == 1) {
    sVar6 = 0x1e;
  }
  else {
    sVar6 = 0x1a;
  }
  iVar4 = *(int *)(unaff_gp + -0x1e1a8);
  sVar2 = (short)uVar7 - uVar1;
  *(short *)(iVar4 + 0x26) = (((*(short *)(iVar4 + 0x26) + -0x80) - param_3) - sVar2) + sVar6;
  if (iVar3 <= (int)(uVar7 + 0x80)) {
    uVar7 = 0;
  }
  iVar4 = *(int *)(iVar4 + 0x2c) + uVar7;
  FUN_ram_02d10b6c(iVar4,0,0x7c);
  uVar5 = uVar7 + 0x80;
  if (iVar3 <= (int)uVar5) {
    uVar5 = uVar5 - iVar3;
  }
  *(ushort *)(iVar4 + 0x40) = (ushort)((uVar5 & 0xff) << 8) | (ushort)(uVar5 >> 8) & 0xff;
  *(short *)(iVar4 + 0x70) = (short)uVar5;
  iVar3 = *(int *)(unaff_gp + 0x69c);
  *(undefined4 *)(iVar4 + 100) = param_1;
  *(undefined4 *)(iVar4 + 0x68) = param_2;
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0xa98) = param_2;
  }
  *(undefined2 *)(iVar4 + 0x74) = 0xffff;
  iVar3 = *(int *)(unaff_gp + -0x1e1a8);
  *(short *)(iVar4 + 0x76) = (sVar2 + param_3 + 0x80) - sVar6;
  *(short *)(iVar3 + 0x24) = (short)uVar5;
  *(short *)(iVar3 + 0x18) = (short)uVar7;
  return;
}
