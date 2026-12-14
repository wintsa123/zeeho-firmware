// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x10006，反编译提示：通过 param_1 + 0x2c 处的函数指针间接调用。
// 名称：FUN_ram_02e0affc
// 地址：0x2e0affc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e0affc(int param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0x10006;
  if ((*(int *)(param_1 + 0x28) != 0) && (*(code **)(param_1 + 0x2c) != (code *)0x0)) {
    local_14 = param_2;
    (**(code **)(param_1 + 0x2c))(*(int *)(param_1 + 0x28),&local_18);
  }
  return;
}
