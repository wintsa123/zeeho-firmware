// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x140，返回处理结果。
// 名称：FUN_ram_02e07c6c
// 地址：0x2e07c6c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e07c6c(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  *(code **)(iVar1 + 0x140) = FUN_ram_02e07d72;
  *(code **)(iVar1 + 8) = FUN_ram_02e07d72;
  *(int *)(iVar1 + 0x10) = param_1;
  *(code **)(iVar1 + 0xc) = FUN_ram_02e07c26;
  return 0;
}
