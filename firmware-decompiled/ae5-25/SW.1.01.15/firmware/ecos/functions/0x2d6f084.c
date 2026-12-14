// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cbae、FUN_ram_02d6cbbe、FUN_ram_02e6869e，使用字符串 "Cannot find the Chapter\'s PTM!! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d6f084
// 地址：0x2d6f084
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d6f084(uint param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  piVar1 = (int *)FUN_ram_02d6cbae();
  iVar2 = FUN_ram_02d6cbbe();
  uVar3 = (uint)*(ushort *)((int)piVar1 + 10);
  uVar4 = uVar3;
  while( true ) {
    if (*(ushort *)(piVar1 + 3) + uVar3 <= uVar4) {
      FUN_ram_02e6869e("Cannot find the Chapter\'s PTM!!\n");
      return;
    }
    iVar5 = uVar4 * 0x14 + -0x14 + *(int *)(*piVar1 + 8);
    uVar6 = (uint)*(ushort *)(iVar5 + 4);
    if (param_1 <= uVar6) break;
    param_1 = param_1 - uVar6 & 0xffff;
    uVar4 = uVar4 + 1 & 0xffff;
  }
  iVar5 = *(int *)(iVar5 + 0x10);
  if (param_1 < uVar6) {
    iVar2 = *(int *)(iVar5 + param_1 * 4);
    iVar5 = *(int *)(iVar5 + param_1 * 4 + -4);
  }
  else {
    iVar2 = *(int *)(*(int *)(iVar2 + (uVar4 - uVar3) * 0x14 + 0x10) + 0x18);
    iVar5 = *(int *)(iVar5 + param_1 * 4 + -4);
  }
  *param_2 = iVar2 - iVar5;
  return;
}
