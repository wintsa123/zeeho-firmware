// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x818。
// 名称：FUN_ram_02e38f48
// 地址：0x2e38f48
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e38f48(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  if (param_1 == 0) {
    return 0;
  }
  uVar3 = 0;
  uVar1 = 0;
  do {
    for (iVar2 = *(int *)(unaff_gp + 0x818 + uVar1 * 0x14); iVar2 != 0;
        iVar2 = *(int *)(iVar2 + 0xac)) {
      if ((*(int *)(param_1 + 0x4c) == *(int *)(iVar2 + 0x4c)) &&
         ((*(uint *)(iVar2 + 0x9c) & 1) != 0)) {
        uVar3 = uVar3 | 1 << (uVar1 & 0x1f);
        break;
      }
    }
    uVar1 = uVar1 + 1;
    if (uVar1 == 3) {
      return uVar3;
    }
  } while( true );
}
