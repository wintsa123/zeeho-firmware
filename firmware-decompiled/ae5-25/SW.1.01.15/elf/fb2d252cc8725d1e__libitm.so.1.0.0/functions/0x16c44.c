// 功能：功能未能确认；可见使用内存屏障的操作。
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
