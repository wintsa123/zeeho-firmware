// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d277d6、FUN_ram_02d2bbf4、FUN_ram_02d2787a、FUN_ram_02e6869e、FUN_ram_02d2a1a8，使用字符串 "Err: %s, %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d2b074
// 地址：0x2d2b074
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2b074(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_gp;
  undefined4 local_14;

  FUN_ram_02d277d6(unaff_gp + -0x20510);
  FUN_ram_02d277d6(unaff_gp + -0x20540);
  FUN_ram_02d277d6(unaff_gp + -0x20528);
  if (*(int *)(unaff_gp + -0x29a4) == 1) {
    FUN_ram_02d2bbf4(1);
    iVar1 = FUN_ram_02d2787a(0x26,4);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Err: %s, %d\n","pTVD_init",0x630);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    FUN_ram_02d2a1a8();
    FUN_ram_02d2a0ac(1);
    *(undefined4 *)(unaff_gp + -0x1e294) = 0xb;
    *(undefined4 *)(unaff_gp + -0x2998) = 1;
    *(undefined4 *)(unaff_gp + -0x29cc) = 1;
  }
  else {
    *(undefined4 *)(unaff_gp + -0x29cc) = 0;
    *(undefined4 *)(unaff_gp + -0x1e294) = 0xb;
    *(undefined4 *)(unaff_gp + -0x2998) = 0;
    iVar1 = FUN_ram_02d2787a(0x26,8);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Err: %s, %d\n","pTVD_init",0x64c);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    FUN_ram_02d2bbf4();
    FUN_ram_02d2a0ac(0);
  }
  FUN_ram_02d2a220();
  iVar1 = FUN_ram_02ddc66c(0xb2,1,unaff_gp + -0x203d8);
  if (iVar1 != 0) {
    *(undefined4 *)(unaff_gp + -0x203d8) = 0xff;
  }
  if (*(int *)(unaff_gp + -0x203d8) == 9) {
    *(undefined4 *)(unaff_gp + -0x203d8) = 0xff;
  }
  uVar2 = 0;
  if ((*(int *)(unaff_gp + -0x203d8) != 2) && (uVar2 = 1, *(int *)(unaff_gp + -0x203d8) != 3)) {
    uVar2 = 0xff;
  }
  *(undefined4 *)(unaff_gp + -0x203d4) = uVar2;
  FUN_ram_02e6869e(" [TVD] Force_AHD_Mode:0x%x RCS_PWR_ON_FMT:0x%x\n",
                   *(undefined4 *)(unaff_gp + -0x203d4));
  iVar1 = FUN_ram_02ddc4a2("avin_auto_format_stable_time",&local_14);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_gp + -0x203bc) = local_14;
  }
  return;
}
