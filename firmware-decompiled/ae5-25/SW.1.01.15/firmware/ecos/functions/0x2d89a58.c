// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x238、0x1a38、0x1e360。
// 名称：FUN_ram_02d89a58
// 地址：0x2d89a58
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d89a58(int param_1,byte param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  int unaff_gp;

  iVar4 = *(int *)(param_1 + 0x238);
  iVar5 = iVar4 + 1;
  *(int *)(param_1 + 0x238) = iVar5;
  if (param_1 != 0) {
    if ((*(int *)(unaff_gp + -0x1a38) == 0) ||
       (iVar3 = *(int *)(*(int *)(unaff_gp + -0x1a38) + 0xbc), iVar3 == 0)) {
      bVar1 = *(byte *)(unaff_gp + -0x1e360);
    }
    else {
      bVar1 = *(byte *)(iVar3 + 0x3d);
    }
    if (((bVar1 ^ 8) >> 3 & 1) != 0) {
      *(int *)(param_1 + 0x5c) = iVar5;
    }
  }
  pbVar2 = (byte *)(param_1 + 0x130);
  while (pbVar6 = pbVar2, pbVar6 != (byte *)(param_1 + iVar4 + 0x131)) {
    bVar1 = *pbVar6;
    pbVar2 = pbVar6 + 1;
    if ((param_2 & 7) < (bVar1 & 7)) {
      *pbVar6 = param_2;
      param_2 = bVar1;
    }
  }
  return;
}
