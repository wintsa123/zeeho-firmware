// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d6cba2，返回处理结果。
// 名称：FUN_ram_02d6ef1c
// 地址：0x2d6ef1c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined1 FUN_ram_02d6ef1c(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02d6cba2();
  return *(undefined1 *)(*(int *)(*(int *)(iVar1 + 0x44) + 4) + param_1 * 0x14 + -0x13);
}
