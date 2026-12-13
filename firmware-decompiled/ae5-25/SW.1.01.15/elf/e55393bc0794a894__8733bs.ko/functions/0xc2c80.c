// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x1f8 处的操作。
// 名称：sdio_cmd53_4byte_87xx
// 地址：0xc2c80
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 sdio_cmd53_4byte_87xx(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1bc) != 2) {
    return 0x5c;
  }
  if ((*(byte *)(param_1 + 0xe0) & 8) == 0) {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x1f8) = param_2;
  return 0;
}
