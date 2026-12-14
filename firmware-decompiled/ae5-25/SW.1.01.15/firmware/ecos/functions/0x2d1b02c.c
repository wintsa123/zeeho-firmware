// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1ab72、FUN_ram_02e68848、FUN_ram_02d1aff2、FUN_ram_02e6a23e，包含循环遍历。
// 名称：FUN_ram_02d1b02c
// 地址：0x2d1b02c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1b02c(void)

{
  int iVar1;
  int iVar2;
  int unaff_gp;
  int local_1c;

  do {
    do {
      do {
        local_1c = 0;
        iVar2 = FUN_ram_02d1ab72(*(undefined4 *)(unaff_gp + -0x1e2d4),&local_1c,4,0xffffffff);
        iVar1 = local_1c;
      } while (iVar2 != 0);
    } while (local_1c == 0);
    while (iVar2 = FUN_ram_02e68848(*(undefined4 *)(iVar1 + 0x100)), iVar2 == 0) {
      FUN_ram_02d1aff2(10);
    }
    FUN_ram_02e6a23e(local_1c);
  } while( true );
}
