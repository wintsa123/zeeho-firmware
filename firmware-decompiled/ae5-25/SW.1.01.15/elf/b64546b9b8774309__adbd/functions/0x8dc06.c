// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e830、FUN_0008e972、FUN_0002ddd4、FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008dc06
// 地址：0x8dc06
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008dc06(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*(int *)(*param_1 + 8) != 0) {
      (**(code **)(*param_1 + 8))(param_1);
    }
    FUN_0008e830(param_1 + 0x11);
    if (param_1[1] != 0) {
      FUN_0008e972(param_1[1]);
    }
    FUN_0002ddd4(param_1 + 2);
    FUN_0002ddd4(param_1 + 7);
    if (param_1[0xf] != 0) {
      FUN_0002a054(param_1[0xf]);
    }
    FUN_0002a054(param_1);
  }
  return;
}
