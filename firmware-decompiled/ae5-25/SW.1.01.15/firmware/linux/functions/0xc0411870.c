// 功能：从 I/O 内存复制数据到普通内存：按字节读取并用 DSB 保证顺序
// 名称：_memcpy_fromio
// 地址：0xc0411870
// 组件：Linux
// 反编译器：Ghidra 12.2

void _memcpy_fromio(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  if (param_3 != 0) {
    puVar2 = param_2 + param_3;
    do {
      uVar1 = *param_2;
      DataSynchronizationBarrier(0xf);
      param_2 = param_2 + 1;
      *param_1 = uVar1;
      param_1 = param_1 + 1;
    } while (param_2 != puVar2);
  }
  return;
}
