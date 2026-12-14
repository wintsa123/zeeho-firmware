// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027a16
// 地址：0x27a16
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00027a16(int param_1)

{
  if (param_1 != 0) {
    if ((*(int *)(param_1 + 8) != 0) && ((*(uint *)(param_1 + 0xc) & 0x10) == 0)) {
      FUN_0002a054(*(undefined4 *)(param_1 + 8));
    }
    FUN_0002a054(param_1);
  }
  return;
}
