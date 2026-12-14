// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02e5cf44、FUN_ram_02d1adb8，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e52fde
// 地址：0x2e52fde
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e52fde(uint param_1)

{
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  *(uint *)(unaff_gp + 0x111c) = param_1;
  FUN_ram_02e5cf44(6,1,param_1 & 0xffff,0);
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return 0;
}
