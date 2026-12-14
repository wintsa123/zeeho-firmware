// 功能：向 I/O 内存复制数据：每字节写前执行 DSB 以保证写顺序
// 名称：_memcpy_toio
// 地址：0xc0411888
// 组件：Linux
// 反编译器：Ghidra 12.2

void _memcpy_toio(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;

  if (param_3 != 0) {
    puVar1 = param_1 + param_3;
    do {
      DataSynchronizationBarrier(0xe);
      *param_1 = *param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (param_1 != puVar1);
  }
  return;
}
