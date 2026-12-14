// 功能：实现 sdio_cmd53_4byte_88xx：处理相关业务逻辑；根据条件分支处理，读写参数对象字段，使用常量 0x1e0、0x104、0x21c，返回处理结果。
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
