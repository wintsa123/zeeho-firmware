// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5cf44、FUN_ram_02d1adb8，返回处理结果。
// 名称：FUN_ram_02e54d72
// 地址：0x2e54d72
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e54d72(uint param_1,uint param_2)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  FUN_ram_02e5cf44(6,6,param_1 & 0xffff | (param_2 >> 0x10 & 0xff) << 8,param_2 & 0xffff);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
