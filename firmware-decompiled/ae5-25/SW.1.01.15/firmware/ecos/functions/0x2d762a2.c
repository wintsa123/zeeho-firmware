// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，读写参数对象字段。
// 名称：FUN_ram_02d762a2
// 地址：0x2d762a2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d762a2(undefined4 param_1)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x18),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x1cd4);
  *(undefined4 *)(iVar1 + 0x68) = param_1;
  FUN_ram_02d1adb8(*(undefined4 *)(iVar1 + 0x18));
  return;
}
