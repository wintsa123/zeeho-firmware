// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5e340、FUN_ram_02d12bec、FUN_ram_02e6cd8c、FUN_ram_02d14fb0，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e53dfe
// 地址：0x2e53dfe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e53dfe(undefined4 *param_1)

{
  undefined4 uVar1;
  int unaff_gp;
  undefined8 uVar2;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e5e340(0xb5);
  uVar1 = FUN_ram_02d12bec();
  FUN_ram_02e6cd8c(uVar1,0xfffffff5);
  FUN_ram_02d14fb0();
  uVar2 = FUN_ram_02e6c4ea();
  FUN_ram_02d13f08(uVar2,0,0x40340000);
  uVar1 = FUN_ram_02d15058();
  *param_1 = uVar1;
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
