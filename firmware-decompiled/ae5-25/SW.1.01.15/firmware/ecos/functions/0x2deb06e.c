// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02deb06e
// 地址：0x2deb06e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02deb06e(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;

  piVar3 = *(int **)(param_1 + 0xc4);
  if (*piVar3 != 0) {
    iVar1 = piVar3[1] + *(int *)(param_1 + 0xaec);
    uVar2 = *(int *)(param_1 + 0xaec) + *(int *)(*(int *)(param_1 + 0x990) + 0x120) * 4;
    *(int *)(param_1 + 0x4e4) = iVar1;
    *(uint *)(param_1 + 0xaec) = uVar2;
    if (iVar1 == 0) {
      return false;
    }
    return uVar2 <= (uint)piVar3[2];
  }
  if (param_2 != 2) {
    iVar1 = FUN_ram_02d1b476(0x4000);
    *(int *)(param_1 + 0x4e4) = iVar1;
    return iVar1 != 0;
  }
  uVar2 = *(int *)(*(int *)(param_1 + 0x990) + 0xb4) * 2;
  if ((uVar2 & 3) != 0) {
    uVar2 = uVar2 + (uVar2 & 3);
  }
  if (uVar2 == 0) {
    return true;
  }
  iVar1 = FUN_ram_02d1b476();
  *(int *)(param_1 + 0x4e4) = iVar1;
  return iVar1 != 0;
}
