// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x590、0xfffffff3、0x5bc，返回处理结果。
// 名称：FUN_ram_02db9712
// 地址：0x2db9712
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02db9712(int param_1)

{
  code *pcVar1;
  byte local_11;

  if (*(int *)(param_1 + 0x590) == 0) {
    return 0xfffffff3;
  }
  local_11 = 1;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x5bc) + 0x74);
  (*pcVar1)(*(undefined4 *)(param_1 + 0x5c0),&local_11,pcVar1);
  return (uint)local_11;
}
