// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041bf0、FUN_0002b000、FUN_0002a054，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071e10
// 地址：0x71e10
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00071e10(int param_1)

{
  if (param_1 != 0) {
    FUN_00041bf0(*(int *)(param_1 + 0x20) + 0x14);
    FUN_0002b000(*(undefined4 *)(param_1 + 0x20),0x10e4);
    FUN_0002a054(*(undefined4 *)(param_1 + 0x20));
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return param_1 != 0;
}
