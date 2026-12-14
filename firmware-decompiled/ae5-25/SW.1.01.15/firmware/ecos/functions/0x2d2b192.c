// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e443e2、FUN_ram_02d2bbf4、FUN_ram_02d2787a、FUN_ram_02d2a1a8、FUN_ram_02d2a0ac，使用字符串 "Err: %s, %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d2b192
// 地址：0x2d2b192
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2b192(int param_1)

{
  int iVar1;
  int unaff_gp;
  int local_14;

  FUN_ram_02e443e2(&local_14);
  if (*(int *)(unaff_gp + -0x29a4) != 1) {
    if (param_1 == 1) {
      FUN_ram_02d2bbf4(1);
      iVar1 = FUN_ram_02d2787a(0x26,4);
      if (iVar1 == 0) {
        FUN_ram_02d2a1a8();
        FUN_ram_02d2a0ac(1);
        *(undefined4 *)(unaff_gp + -0x1e294) = 0xb;
        *(undefined4 *)(unaff_gp + -0x2998) = 1;
        *(undefined4 *)(unaff_gp + -0x29cc) = 1;
        return;
      }
      FUN_ram_02e6869e("Err: %s, %d\n","pTVD_PowerEnable",0x6a1);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    *(undefined4 *)(unaff_gp + -0x29cc) = 0;
    *(undefined4 *)(unaff_gp + -0x1e294) = 0xb;
    *(undefined4 *)(unaff_gp + -0x2998) = 0;
    if (local_14 != 2) {
      FUN_ram_02d1aff2(100);
    }
    iVar1 = FUN_ram_02d2787a(0x26,8);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Err: %s, %d\n","pTVD_PowerEnable",0x6c3);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    FUN_ram_02d2bbf4();
    FUN_ram_02d2a0ac(0);
  }
  return;
}
