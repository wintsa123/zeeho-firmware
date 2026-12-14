// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d17e92
// 地址：0x2d17e92
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d17e92(int param_1)

{
  undefined4 uVar1;
  undefined4 *local_1c;
  undefined4 local_18;
  int local_14;

  local_1c = (undefined4 *)0x0;
  local_18 = 0;
  local_14 = 0;
  uVar1 = FUN_ram_02d16bb0(param_1 + 5,&local_1c);
  uVar1 = FUN_ram_02d16bb0(uVar1,&local_18);
  FUN_ram_02d16bb0(uVar1,&local_14);
  for (; 0 < local_14; local_14 = local_14 + -4) {
    *local_1c = local_18;
    local_1c = local_1c + 1;
  }
  return 0;
}
