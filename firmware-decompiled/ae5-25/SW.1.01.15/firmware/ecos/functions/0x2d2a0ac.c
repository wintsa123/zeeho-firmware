// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2787a、FUN_ram_02e6869e，使用字符串 "Err: %s, %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d2a0ac
// 地址：0x2d2a0ac
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2a0ac(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (param_1 != 1) {
    if ((*(int *)(unaff_gp + -0x29a4) == 0) && (*(int *)(unaff_gp + -0x29f0) == 0)) {
      *(undefined4 *)(unaff_gp + -0x203e4) = 0;
      iVar1 = FUN_ram_02d2787a(0x25);
      if (iVar1 != 0) {
        FUN_ram_02e6869e("Err: %s, %d\n","pV656IN_PowerEnable",0x30f);
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    return;
  }
  iVar1 = FUN_ram_02d2787a(0x25,1);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_gp + -0x203e4) = 1;
    return;
  }
  FUN_ram_02e6869e("Err: %s, %d\n","pV656IN_PowerEnable",0x2ef);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
