// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0009c61e、software_interrupt、FUN_000850cc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009ce92
// 地址：0x9ce92
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0009ce92(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x40);
  FUN_0009c61e();
  do {
    software_interrupt(0);
  } while (iVar1 == -4);
  if (iVar1 < 0) {
    param_2 = FUN_000850cc();
  }
  return param_2;
}
