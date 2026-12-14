// 功能：从 I/O 内存连续读取 count 个 32 位字到普通内存缓冲区，每字经 I/O 读访问后按顺序存放。
// 名称：__ioread32_copy
// 地址：0xc053e8f4
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ioread32_copy(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;

  puVar1 = param_2 + param_3;
  for (; param_2 < puVar1; param_2 = param_2 + 1) {
    *param_1 = *param_2;
    param_1 = param_1 + 1;
  }
  return;
}
