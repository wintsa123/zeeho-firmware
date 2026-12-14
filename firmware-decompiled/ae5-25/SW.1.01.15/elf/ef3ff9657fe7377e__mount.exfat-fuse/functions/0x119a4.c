// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000119a4
// 地址：0x119a4
// 组件：mount.exfat-fuse
// 反编译器：Ghidra 12.2

int FUN_000119a4(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar3 = param_2 >> 5;
  do {
    do {
      if (param_3 + 0x1f >> 5 <= uVar3) {
        return -1;
      }
      iVar1 = uVar3 * 4;
      uVar3 = uVar3 + 1;
    } while (*(int *)(param_1 + iVar1) == -1);
    uVar4 = uVar3 * 0x20;
    uVar2 = uVar4 - 0x20;
    if (uVar4 - 0x20 < param_2) {
      uVar2 = param_2;
    }
    if (param_3 <= uVar4) {
      uVar4 = param_3;
    }
    for (; uVar2 < uVar4; uVar2 = uVar2 + 1) {
      uVar6 = 1 << (uVar2 & 0x1f);
      uVar5 = *(uint *)(param_1 + (uVar2 >> 5) * 4);
      if ((uVar5 & uVar6) == 0) {
        *(uint *)(param_1 + (uVar2 >> 5) * 4) = uVar5 | uVar6;
        return uVar2 + 2;
      }
    }
  } while( true );
}
