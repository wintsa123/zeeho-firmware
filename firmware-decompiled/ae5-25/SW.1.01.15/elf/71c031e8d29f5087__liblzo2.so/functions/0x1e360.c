// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x400、0x3fff、0x4000。
// 名称：FUN_0001e360
// 地址：0x1e360
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

void FUN_0001e360(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;

  uVar1 = *param_2;
  if (uVar1 < 4) {
    return;
  }
  uVar2 = *param_3;
  if (0x400 < uVar2) {
    if (uVar1 < 0x10) {
      iVar3 = param_1 + uVar1 * 4;
      if (*(int *)(iVar3 + 0x28) - 1U < 0x400) {
        *param_2 = uVar1 - 1;
        *param_3 = *(uint *)(iVar3 + 0x28);
        return;
      }
    }
    bVar5 = 0x3fff < uVar2;
    bVar4 = uVar2 == 0x4000;
    if (0x4000 < uVar2) {
      bVar5 = 8 < uVar1;
      bVar4 = uVar1 == 9;
    }
    if (uVar1 < 0x11 && (bVar5 && !bVar4)) {
      iVar3 = param_1 + uVar1 * 4;
      if (*(int *)(iVar3 + 0x24) - 1U < 0x400) {
        *param_2 = uVar1 - 2;
        *param_3 = *(uint *)(iVar3 + 0x24);
        return;
      }
    }
    else if (0x22 < uVar1 || (!bVar5 || bVar4)) {
      return;
    }
    param_1 = param_1 + uVar1 * 4;
    if (*(int *)(param_1 + 0x28) - 1U < 0x4000) {
      *param_2 = uVar1 - 1;
      *param_3 = *(uint *)(param_1 + 0x28);
    }
  }
  return;
}
