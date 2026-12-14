// 功能：用指定字节填充 I/O 内存：逐字节写前执行 DSB
// 名称：_memset_io
// 地址：0xc04118a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void _memset_io(undefined1 *param_1,undefined1 param_2,int param_3)

{
  undefined1 *puVar1;

  if (param_3 != 0) {
    puVar1 = param_1 + param_3;
    do {
      DataSynchronizationBarrier(0xe);
      *param_1 = param_2;
      param_1 = param_1 + 1;
    } while (param_1 != puVar1);
  }
  return;
}
