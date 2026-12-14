// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d84f10，读写参数对象字段。
// 名称：FUN_ram_02d8ed6a
// 地址：0x2d8ed6a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8ed6a(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1d0);
  *(undefined4 *)(iVar1 + 0x2d318) = 0xff;
  *(undefined4 *)(iVar1 + 8) = *(undefined4 *)(iVar1 + 0x2d344);
  *(undefined1 *)(iVar1 + 0x2d350) = 1;
  *(undefined4 *)(iVar1 + 0x2d4d4) = 0;
  *(undefined2 *)(iVar1 + 0x2d2cc) = 0;
  *(int *)(iVar1 + 0x38) = *(int *)(iVar1 + 0x34) << 10;
  FUN_ram_02d84f10();
  return;
}
