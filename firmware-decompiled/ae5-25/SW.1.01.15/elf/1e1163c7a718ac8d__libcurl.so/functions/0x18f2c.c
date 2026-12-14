// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018e30、FUN_00022648，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00018f2c
// 地址：0x18f2c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00018f2c(int param_1)

{
  if (((*(int **)(param_1 + 0x8bc) == (int *)0x0) || (**(int **)(param_1 + 0x8bc) == 0)) ||
     ((int)((uint)*(byte *)(param_1 + 0x673) << 0x19) < 0)) {
    FUN_00018e30(param_1 + 0x8b4,param_1 + 0x8bc);
    return;
  }
  FUN_00022648();
  *(byte *)(param_1 + 0x8cc) = *(byte *)(param_1 + 0x8cc) | 1;
  FUN_00018e30(param_1 + 0x8b4,param_1 + 0x8bc);
  return;
}
