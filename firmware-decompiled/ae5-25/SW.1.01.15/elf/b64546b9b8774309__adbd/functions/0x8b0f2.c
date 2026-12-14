// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002ddd4、FUN_0002a054，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008b0f2
// 地址：0x8b0f2
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0008b0f2(int param_1)

{
  if (param_1 != 0) {
    FUN_0002ddd4(param_1);
    FUN_0002ddd4(param_1 + 0x14);
    if ((*(uint *)(param_1 + 0x30) & 1) != 0) {
      FUN_0002a054(param_1);
    }
  }
  return;
}
