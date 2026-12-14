// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e40f1a、FUN_ram_02e41096、FUN_ram_02d2787a、FUN_ram_02e6869e，使用字符串 "Err: %s, %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e35856
// 地址：0x2e35856
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e35856(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x2015c) == 1) {
    return;
  }
  *(undefined4 *)(unaff_gp + 0x204f4) = 0;
  FUN_ram_02e40f1a(unaff_gp + 0x204f4);
  *(undefined1 *)(unaff_gp + 0x20524) = 0;
  FUN_ram_02e41096(unaff_gp + 0x20524);
  iVar1 = FUN_ram_02d2787a(0x39,8);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_gp + 0x2015c) = 1;
    return;
  }
  FUN_ram_02e6869e("Err: %s, %d\n","SetSingleDisp",0x483);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
