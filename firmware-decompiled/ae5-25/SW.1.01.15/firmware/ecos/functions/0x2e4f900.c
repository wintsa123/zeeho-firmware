// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e4a0、FUN_ram_02e5cf44、FUN_ram_02e5e3f0、FUN_ram_02e5e2f4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e4f900
// 地址：0x2e4f900
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e4f900(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e5e4a0(0x1d);
  uVar3 = uVar1 >> 0xc & 0xffff;
  uVar2 = uVar1 & 0xff;
  if ((uVar1 >> 7 & 1) != 0) {
    uVar2 = uVar2 - 0x100;
  }
  *param_1 = uVar2;
  if (uVar3 != 0) {
    FUN_ram_02e5cf44(0,10,0,0);
    uVar1 = FUN_ram_02e5e3f0(100);
    FUN_ram_02e5e2f4(100,uVar1 & 0xfffb);
    FUN_ram_02e5cf44(5,4,0,0);
    FUN_ram_02e5cf44(6,6,0xff,0);
    FUN_ram_02e4f4a6(unaff_gp + 0x1100);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return uVar3;
}
