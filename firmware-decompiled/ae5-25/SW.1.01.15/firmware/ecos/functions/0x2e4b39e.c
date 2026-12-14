// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e4a0、FUN_ram_02d1adb8，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e4b39e
// 地址：0x2e4b39e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e4b39e(undefined2 *param_1)

{
  undefined2 uVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  uVar1 = FUN_ram_02e5e4a0(0xe0);
  *param_1 = uVar1;
  uVar1 = FUN_ram_02e5e4a0(0xe1);
  param_1[1] = uVar1;
  uVar1 = FUN_ram_02e5e4a0(0xe2);
  param_1[2] = uVar1;
  uVar1 = FUN_ram_02e5e4a0(0xe3);
  param_1[3] = uVar1;
  uVar1 = FUN_ram_02e5e4a0(0xe4);
  param_1[4] = uVar1;
  uVar1 = FUN_ram_02e5e4a0(0xe5);
  param_1[5] = uVar1;
  uVar1 = FUN_ram_02e5e4a0(0xe6);
  param_1[6] = uVar1;
  uVar1 = FUN_ram_02e5e4a0(0xe7);
  param_1[7] = uVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
