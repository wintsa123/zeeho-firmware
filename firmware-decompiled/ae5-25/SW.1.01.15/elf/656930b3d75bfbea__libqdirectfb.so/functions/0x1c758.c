// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c67c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c758
// 地址：0x1c758
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

void FUN_0001c758(int param_1)

{
  int iVar1;

  while (*(char *)(param_1 + 0x14) == '\0') {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x10) + 0x18))();
    if (iVar1 == 0) {
      FUN_0001c67c(param_1);
    }
  }
  return;
}
