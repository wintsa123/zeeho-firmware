// 功能：64 位字节序翻转辅助例程：返回按字节反转后的 64 位值。
// 名称：__bswapdi2
// 地址：0xc052ba38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __bswapdi2(uint param_1,uint param_2)

{
  return CONCAT44(param_1 << 0x18 | (param_1 >> 8 & 0xff) << 0x10 | (param_1 >> 0x10 & 0xff) << 8 |
                  param_1 >> 0x18,
                  param_2 << 0x18 | (param_2 >> 8 & 0xff) << 0x10 | (param_2 >> 0x10 & 0xff) << 8 |
                  param_2 >> 0x18);
}
