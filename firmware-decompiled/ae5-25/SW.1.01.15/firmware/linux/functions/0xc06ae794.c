// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x260 处的操作。
// 名称：rawv6_init_sk
// 地址：0xc06ae794
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 rawv6_init_sk(int param_1)

{
  if (*(short *)(param_1 + 0xe) == 0x3a) {
    *(undefined4 *)(param_1 + 0x260) = 1;
    *(undefined4 *)(param_1 + 0x264) = 2;
    return 0;
  }
  if (*(short *)(param_1 + 0xe) == 0x87) {
    *(undefined4 *)(param_1 + 0x260) = 1;
    *(undefined4 *)(param_1 + 0x264) = 4;
  }
  return 0;
}
