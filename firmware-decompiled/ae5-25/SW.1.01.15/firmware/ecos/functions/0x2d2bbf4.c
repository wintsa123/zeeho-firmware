// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bfe2、FUN_ram_02d2787a、FUN_ram_02e6869e、FUN_ram_02d1c06c、FUN_ram_02d1c010，使用字符串 "Err: %s, %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d2bbf4
// 地址：0x2d2bbf4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2bbf4(int param_1)

{
  int iVar1;

  if (param_1 != 1) {
    FUN_ram_02d1bfe2(0xf);
    iVar1 = FUN_ram_02d2787a(0x24,0);
    if (iVar1 == 0) {
      return;
    }
    FUN_ram_02e6869e("Err: %s, %d\n","dTVD_PowerEnable",0x3b9);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  FUN_ram_02d1bfe2(0xf);
  iVar1 = FUN_ram_02d2787a(0x24,1);
  if (iVar1 == 0) {
    FUN_ram_02d1c06c(0xf);
    FUN_ram_02d1c010(0xf);
    return;
  }
  FUN_ram_02e6869e("Err: %s, %d\n","dTVD_PowerEnable",0x3a7);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
