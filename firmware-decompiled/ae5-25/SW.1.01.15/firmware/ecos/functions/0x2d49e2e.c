// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7515a、FUN_ram_02d7518c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d49e2e
// 地址：0x2d49e2e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d49e2e(int param_1)

{
  int iVar1;
  int local_1c;

  local_1c = 0;
  iVar1 = FUN_ram_02d7515a(*(undefined4 *)(param_1 + 0x28),0x2009,&local_1c,1);
  if ((iVar1 == 0) && (local_1c == 0)) {
    FUN_ram_02d7518c(*(undefined4 *)(param_1 + 0x28),0x300d,&local_1c,1);
    return 1;
  }
  return 0;
}
