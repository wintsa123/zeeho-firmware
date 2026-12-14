// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00036d98，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00016e00
// 地址：0x16e00
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined * FUN_00016e00(int param_1)

{
  undefined *puVar1;

  if (*(int *)(param_1 + 0x2c) == 0) {
    puVar1 = &DAT_00036d98;
  }
  else {
    puVar1 = *(undefined **)(param_1 + 0x2c);
  }
  return puVar1;
}
