// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02d81e8c、FUN_ram_02d7e1a2、FUN_ram_02d7e072、FUN_ram_02d7f4a4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dfb712
// 地址：0x2dfb712
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02dfb75a) */

undefined4 FUN_ram_02dfb712(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;
  longlong lVar4;
  int local_1c;

  while( true ) {
    FUN_ram_02d81e8c(&local_1c);
    if ((((local_1c == 0) || (*(int *)(unaff_gp + 0x69c) == 0)) ||
        (*(int *)(*(int *)(unaff_gp + 0x69c) + 0xe8) == 0)) ||
       (iVar1 = FUN_ram_02d7e1a2(1), iVar1 != 0)) {
      return 0;
    }
    iVar1 = FUN_ram_02d7e072(*(undefined4 *)(*(int *)(unaff_gp + 0x69c) + 0xe8));
    lVar4 = FUN_ram_02d7f4a4(*(undefined4 *)(*(int *)(unaff_gp + 0x69c) + 0xe8));
    if (lVar4 < 1) {
      return 0;
    }
    uVar3 = *(uint *)(*(int *)(unaff_gp + 0x69c) + 0xa98);
    if (uVar3 <= (uint)lVar4) break;
    uVar2 = FUN_ram_02d8b52c();
    if (uVar3 - (uint)lVar4 <= uVar2) {
      return 0;
    }
    if (iVar1 != 6) {
      return 0;
    }
    FUN_ram_02d1aff2(10);
  }
  return 0;
}
