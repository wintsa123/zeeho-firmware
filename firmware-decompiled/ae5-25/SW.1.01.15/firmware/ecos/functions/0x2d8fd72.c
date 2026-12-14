// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8fd32、FUN_ram_02d8fa26、FUN_ram_02d8f8c2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8fd72
// 地址：0x2d8fd72
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8fd72(int param_1)

{
  *(undefined2 *)(param_1 + 0x2d3aa) = *(undefined2 *)(param_1 + 0x3e);
  *(undefined2 *)(param_1 + 0x2d3a8) = *(undefined2 *)(param_1 + 0x3c);
  *(undefined1 *)(param_1 + 0x2d4c2) = 0;
  if (*(int *)(param_1 + 0x2d560) != 1) {
    FUN_ram_02d8fd32();
  }
  FUN_ram_02d8fa26(param_1,0x1b6);
  if (*(int *)(param_1 + 0x2d560) == 1) {
    FUN_ram_02d8f8c2(param_1,0);
    FUN_ram_02d8f8c2(param_1,0);
  }
  return;
}
