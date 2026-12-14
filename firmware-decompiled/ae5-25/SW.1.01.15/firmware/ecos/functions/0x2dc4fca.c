// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc4f94、FUN_ram_02d1adfc、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc4fca
// 地址：0x2dc4fca
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc4fca(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_ram_02dc4f94();
  FUN_ram_02d1adfc(*(undefined4 *)(param_1 + 0x18),0xffffffff);
  iVar2 = *(int *)(param_1 + 0x10);
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x18));
  return iVar2 - iVar1;
}
