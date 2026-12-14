// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e5456a
// 地址：0x2e5456a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e5456a(undefined4 param_1,undefined4 *param_2)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  *param_2 = *(undefined4 *)(unaff_gp + 0x112c);
  param_2[1] = *(undefined4 *)(unaff_gp + 0x1128);
  param_2[2] = *(undefined4 *)(unaff_gp + 0x1124);
  param_2[3] = *(undefined4 *)(unaff_gp + 0x1120);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
