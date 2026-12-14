// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d1adb8，读写参数对象字段。
// 名称：FUN_ram_02d4c8f8
// 地址：0x2d4c8f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d4c8f8(undefined2 *param_1,undefined1 *param_2)

{
  int iVar1;
  int unaff_gp;

  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x20),0xffffffff);
  iVar1 = *(int *)(unaff_gp + -0x25c8);
  *param_1 = *(undefined2 *)(iVar1 + 0x26);
  *param_2 = *(undefined1 *)(iVar1 + 0x28);
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x20));
  return;
}
