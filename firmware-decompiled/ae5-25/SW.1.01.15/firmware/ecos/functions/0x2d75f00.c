// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，读写参数对象字段。
// 名称：FUN_ram_02d75f00
// 地址：0x2d75f00
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d75f00(uint param_1)

{
  int iVar1;
  int iVar2;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x10),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  iVar2 = iVar1 + param_1 * 8;
  *(byte *)(iVar2 + 0x78) = (byte)(1 << (param_1 & 7)) ^ *(byte *)(iVar2 + 0x78);
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x10));
  return;
}
