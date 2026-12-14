// 功能：校验 SPI 参数范围：协议属于 ESP/AH/COMP，且 min<=max、压缩协议 SPI 不超过 0xffff。
// 名称：verify_spi_info
// 地址：0xc068d678
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 verify_spi_info(uint param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;

  if (param_1 < 0x34) {
    if (param_1 < 0x32) {
      return 0xffffffea;
    }
  }
  else if ((param_1 != 0x6c) || (0xffff < param_3)) {
    return 0xffffffea;
  }
  if (param_3 < param_2) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
