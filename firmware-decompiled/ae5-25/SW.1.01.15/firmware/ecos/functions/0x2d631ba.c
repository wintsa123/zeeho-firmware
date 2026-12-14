// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d528fe、FUN_ram_02e6869e、FUN_ram_02d55982、FUN_ram_02d54e36、FUN_ram_02d554a8，使用字符串 "[SS] WARNING!!!! pPGC is NULL. "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d631ba
// 地址：0x2d631ba
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d631ba(uint param_1)

{
  int iVar1;
  ushort local_1a;

  iVar1 = FUN_ram_02d528fe();
  local_1a = 0;
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[SS] WARNING!!!! pPGC is NULL.\n");
  }
  else {
    FUN_ram_02d55982(&local_1a);
    if (local_1a == param_1) {
      return 0;
    }
    iVar1 = FUN_ram_02d54e36(param_1,1);
    if (iVar1 == 0) {
      FUN_ram_02d554a8(param_1);
      return 0;
    }
  }
  return 0xffffffff;
}
