// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x21c 处的操作。
// 名称：sdio_cmd53_4byte_88xx
// 地址：0xc70a0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 sdio_cmd53_4byte_88xx(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1e0) != 2) {
    return 0x5c;
  }
  if ((*(byte *)(param_1 + 0x104) & 8) == 0) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x21c) = param_2;
  return 0;
}
