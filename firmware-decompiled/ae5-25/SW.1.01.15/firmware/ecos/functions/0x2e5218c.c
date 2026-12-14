// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02e5e2d4、FUN_ram_02e5cf44、FUN_ram_02d1adb8，根据条件分支处理。
// 名称：FUN_ram_02e5218c
// 地址：0x2e5218c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e5218c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7
                ,int param_8)

{
  uint uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e5e340(0xa1);
  uVar1 = uVar1 & 0x180;
  if (param_1 != 0) {
    uVar1 = uVar1 | 1;
  }
  if (param_2 != 0) {
    uVar1 = uVar1 | 2;
  }
  if (param_3 != 0) {
    uVar1 = uVar1 | 4;
  }
  if (param_4 != 0) {
    uVar1 = uVar1 | 8;
  }
  if (param_5 != 0) {
    uVar1 = uVar1 | 0x10;
  }
  if (param_6 != 0) {
    uVar1 = uVar1 | 0x20;
  }
  if (param_7 != 0) {
    uVar1 = uVar1 | 0x40;
  }
  FUN_ram_02e5e2d4(0xa1,uVar1 | (param_8 * (uint)(param_8 < 0x1e) & 0x1f |
                                (uint)(0x1d < param_8) * 0x1e) << 0xb);
  FUN_ram_02e5cf44(5,2,0,0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
