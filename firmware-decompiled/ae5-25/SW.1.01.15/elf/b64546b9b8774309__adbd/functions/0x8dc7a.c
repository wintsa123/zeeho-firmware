// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008e878、FUN_0008e9a4、FUN_0002dd6e、FUN_0002b000、FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008dc7a
// 地址：0x8dc7a
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008dc7a(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if (*(int *)(*param_1 + 0xc) == 0) {
      if (*(int *)(*param_1 + 8) != 0) {
        (**(code **)(*param_1 + 8))(param_1);
      }
    }
    else {
      (**(code **)(*param_1 + 0xc))(param_1);
    }
    FUN_0008e878(param_1 + 0x11);
    if (param_1[1] != 0) {
      FUN_0008e9a4(param_1[1]);
    }
    FUN_0002dd6e(param_1 + 2);
    FUN_0002dd6e(param_1 + 7);
    if (param_1[0xf] != 0) {
      FUN_0002b000(param_1[0xf],param_1[0x10]);
      FUN_0002a054(param_1[0xf]);
    }
    FUN_0002b000(param_1,0xac);
    FUN_0002a054(param_1);
  }
  return;
}
