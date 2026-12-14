// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d24430、FUN_ram_02d1c7a0、FUN_ram_02d1adb8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d245bc
// 地址：0x2d245bc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d245bc(int param_1)

{
  if (*(uint *)(param_1 + 0xa00) - *(int *)(param_1 + 0xa04) == 0x20) {
    return 0xffffffff;
  }
  FUN_ram_02d24430(param_1 + (*(uint *)(param_1 + 0xa00) & 0x1f) * 0x50);
  FUN_ram_02d1c7a0();
  *(int *)(param_1 + 0xa00) = *(int *)(param_1 + 0xa00) + 1;
  FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0xa10));
  return 0;
}
