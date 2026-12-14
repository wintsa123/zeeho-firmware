// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc97fa，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db7c60
// 地址：0x2db7c60
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02db7c60(int param_1)

{
  undefined8 uVar1;

  if (param_1 == 0) {
    return 0xffffffffffffffff;
  }
  if (*(int *)(param_1 + 0x22c) == 2) {
    return *(undefined8 *)(param_1 + 0x550);
  }
  if (*(int *)(param_1 + 0x22c) == 1) {
    uVar1 = FUN_ram_02dc97fa(*(undefined4 *)(param_1 + 0x218));
    return uVar1;
  }
  return 0xfffffffffffffffe;
}
