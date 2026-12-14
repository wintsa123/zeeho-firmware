// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e46b16，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dbfd76
// 地址：0x2dbfd76
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbfd76(int param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = FUN_ram_02e46b16(*(int *)(param_1 + 0x48c) +
                           *(int *)(*(int *)(param_1 + 0x48c) + 0x4c90) * 0x318);
  if ((*(uint *)(param_1 + 0x3ec) < uVar1) || (uVar1 < *(uint *)(param_1 + 1000))) {
    *param_2 = *(uint *)(param_1 + 1000);
  }
  else {
    *param_2 = uVar1;
  }
  return 0;
}
