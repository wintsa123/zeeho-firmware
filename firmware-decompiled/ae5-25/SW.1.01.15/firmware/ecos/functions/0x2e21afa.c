// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e21a76，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e21afa
// 地址：0x2e21afa
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e21afa(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;

  if (param_2 < 0x180) {
    return 0;
  }
  uVar1 = FUN_ram_02e21a76();
  return uVar1;
}
