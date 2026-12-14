// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d48ec6、FUN_ram_02d1a41a、FUN_ram_02d49d80、FUN_ram_02e6869e、FUN_ram_02d1a55c，使用字符串 "[DI] fatal error! should not be here. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d4a404
// 地址：0x2d4a404
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4a404(int param_1)

{
  int iVar1;
  int local_14;

  local_14 = 0;
  FUN_ram_02d48ec6(&local_14);
  if (local_14 == 1) {
    return 1;
  }
  FUN_ram_02d1a41a(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
  iVar1 = FUN_ram_02d49d80(param_1,10);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[DI] fatal error! should not be here.\n");
  }
  FUN_ram_02d1a55c(*(undefined4 *)(param_1 + 0xc));
  return 0;
}
