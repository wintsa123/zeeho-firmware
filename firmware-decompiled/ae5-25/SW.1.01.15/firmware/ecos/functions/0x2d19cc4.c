// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1bf1a、FUN_ram_02d1bf28、FUN_ram_02e6869e、syscall、FUN_ram_02ddbc06，使用字符串 "Illegal: ISR/DSR code at 0x%08X calls a GSL f…"，并访问全局量 DAT_ram_02fbc000，根据条件分支处理。
// 名称：FUN_ram_02d19cc4
// 地址：0x2d19cc4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d19cc4(void)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;
  int unaff_lp;

  iVar1 = FUN_ram_02d1bf1a();
  if ((iVar1 != 0) || (iVar1 = FUN_ram_02d1bf28(), iVar1 != 0)) {
    FUN_ram_02e6869e("Illegal: ISR/DSR code at 0x%08X calls a GSL function which will lock the system, please revise it.\n"
                     ,unaff_lp + -4);
    syscall(0x911);
  }
  uVar2 = FUN_ram_02ddbc06();
  uVar2 = uVar2 >> 0x14;
  if (0x400 < uVar2) {
    uVar2 = 0x400;
  }
  *(uint *)(unaff_gp + -0x20e14) = uVar2;
  FUN_ram_02e6ceb8(*(int *)(unaff_gp + -0x20e14) << 0x14,&DAT_ram_02fbc000);
  FUN_ram_02e61fb6(5,0,4,0x3f);
  FUN_ram_02e61fb6(5,1,4,0x3f);
  FUN_ram_02d1a6ec();
  FUN_ram_02d1b908();
  FUN_ram_02d1bf36();
  FUN_ram_02d19f6a();
  FUN_ram_02d19f62();
  iVar1 = FUN_ram_02d1a7ec("self delete",8,10,0,unaff_gp + -0x1e2d4);
  if ((iVar1 == 0) && (iVar1 = FUN_ram_02d19f98("GSL_Kill_Thread"), iVar1 != 0)) {
    FUN_ram_02d1a0f2();
  }
  FUN_ram_02d1c398("END_GSL_INIT");
  return 0;
}
