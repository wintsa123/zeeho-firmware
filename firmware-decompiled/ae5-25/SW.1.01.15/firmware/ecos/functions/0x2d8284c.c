// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，读写参数对象字段。
// 名称：FUN_ram_02d8284c
// 地址：0x2d8284c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8284c(int param_1)

{
  FUN_ram_02d10b6c(param_1,0,0x128);
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined1 *)(param_1 + 0xec) = 0;
  return;
}
