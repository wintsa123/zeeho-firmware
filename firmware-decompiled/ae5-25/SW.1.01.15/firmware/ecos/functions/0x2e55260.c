// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e5e2d4、FUN_ram_02e5cf44、FUN_ram_02d1adb8，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e55260
// 地址：0x2e55260
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e55260(uint param_1)

{
  uint uVar1;
  int unaff_gp;

  if (param_1 < 2) {
    FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
    uVar1 = FUN_ram_02e5e340(0x14);
    FUN_ram_02e5e2d4(0x14,uVar1 & 0x7fff | (param_1 & 1) << 0xf);
    FUN_ram_02e5cf44(5,2,0,0);
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
    return 0;
  }
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Timescaling_Mode");
  FUN_ram_02e6869e(" invalid param : %d\n",param_1);
  return 0xfffffff8;
}
