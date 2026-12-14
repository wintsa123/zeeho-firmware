// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e40930、FUN_ram_02d1aff2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e40980
// 地址：0x2e40980
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02e40980(int param_1)

{
  undefined1 uVar1;
  int unaff_gp;

  *(undefined1 *)(unaff_gp + -0x1ecef) = 0;
  FUN_ram_02e40930();
  FUN_ram_02d1aff2(0xa0);
  uVar1 = 1;
  if (param_1 == 0) {
    uVar1 = 2;
  }
  *(undefined1 *)(unaff_gp + 0xf0f) = uVar1;
  *(undefined1 *)(unaff_gp + -0x1ecef) = 1;
  return 0x2fde00000000000;
}
