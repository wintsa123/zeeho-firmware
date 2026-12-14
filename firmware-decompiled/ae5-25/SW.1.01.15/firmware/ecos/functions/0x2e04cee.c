// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_ram_02e04cee
// 地址：0x2e04cee
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e04cee(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  *(undefined2 *)(iVar1 + 0x94) = 0;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x60);
  return;
}
