// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000215a8
// 地址：0x215a8
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_000215a8(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;

  iVar2 = (int)param_2 >> 5;
  iVar6 = *(int *)(param_1 + 0x10);
  puVar1 = (uint *)(param_1 + 0x14);
  puVar3 = puVar1;
  if (iVar2 < iVar6) {
    param_2 = param_2 & 0x1f;
    puVar4 = puVar1 + iVar2;
    if (param_2 == 0) {
      for (; puVar4 < puVar1 + iVar6; puVar4 = puVar4 + 1) {
        *puVar3 = *puVar4;
        puVar3 = puVar3 + 1;
      }
    }
    else {
      uVar5 = puVar1[iVar2];
      while( true ) {
        uVar5 = uVar5 >> param_2;
        puVar4 = puVar4 + 1;
        if (puVar1 + iVar6 <= puVar4) break;
        *puVar3 = uVar5 | *puVar4 << (0x20 - param_2 & 0xff);
        uVar5 = *puVar4;
        puVar3 = puVar3 + 1;
      }
      *puVar3 = uVar5;
      if (uVar5 != 0) {
        puVar3 = puVar3 + 1;
      }
    }
  }
  iVar2 = (int)puVar3 - (int)puVar1 >> 2;
  *(int *)(param_1 + 0x10) = iVar2;
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}
