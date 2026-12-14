// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、FUN_0001d938，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016c44
// 地址：0x16c44
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016c44(int param_1,int param_2)

{
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_2 + 0x144) = 0xffffffff;
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 8) < 1) {
    return;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_0001d938(param_1 + 8,1);
  return;
}
