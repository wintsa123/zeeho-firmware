// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db9ed0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dba152
// 地址：0x2dba152
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dba152(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x590) == 0) {
    return 0xfffffff3;
  }
  uVar1 = FUN_ram_02db9ed0();
  return uVar1;
}
