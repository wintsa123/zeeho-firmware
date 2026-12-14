// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000a651c
// 地址：0xa651c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_000a651c(char *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*param_1 != '\0') && (uVar1 = 0, *(int *)(param_1 + 4) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
